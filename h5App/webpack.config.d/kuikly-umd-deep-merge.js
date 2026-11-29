/*
config.plugins = config.plugins || [];

config.plugins.push({
    apply: function (compiler) {
        compiler.hooks.thisCompilation.tap("KuiklyUmdDeepMergePatch", function (compilation) {
            var stage =
                (compiler.webpack &&
                    compiler.webpack.Compilation &&
                    compiler.webpack.Compilation.PROCESS_ASSETS_STAGE_REPORT) ||
                5000;

            compilation.hooks.processAssets.tap(
                {
                    name: "KuiklyUmdDeepMergePatch",
                    stage: stage,
                },
                function (assets) {
                    var RawSource =
                        (compiler.webpack &&
                            compiler.webpack.sources &&
                            compiler.webpack.sources.RawSource) ||
                        require("webpack-sources").RawSource;

                    // UMD 头默认生成的关键片段（webpack 5 UmdLibraryPlugin 的模板），
                    // 用宽松正则匹配（兼容不同缩进/空白）。
                    var umdTailRegex =
                        /var\s+a\s*=\s*factory\(\)\s*;\s*[\r\n\t ]*for\s*\(\s*var\s+i\s+in\s+a\s*\)\s*\(\s*typeof\s+exports\s*===\s*['"]object['"]\s*\?\s*exports\s*:\s*root\s*\)\s*\[\s*i\s*\]\s*=\s*a\s*\[\s*i\s*\]\s*;/;

                    // 深合并版：只对 root 侧生效（非 CJS 分支）；如果新 value 是
                    // plain object 且 root 上已存在 plain object，则做递归合并，
                    // 否则维持原有整体赋值语义。
                    var deepMergeSnippet = [
                        "var a = factory();",
                        "var __kuiklyIsPlainObj = function(v){ return v !== null && typeof v === 'object' && !Array.isArray(v); };",
                        "var __kuiklyDeepAssign = function(target, source){",
                        "  if (!__kuiklyIsPlainObj(target) || !__kuiklyIsPlainObj(source)) return source;",
                        "  for (var k in source) {",
                        "    if (!Object.prototype.hasOwnProperty.call(source, k)) continue;",
                        "    var sv = source[k];",
                        "    var tv = target[k];",
                        "    if (__kuiklyIsPlainObj(sv) && __kuiklyIsPlainObj(tv)) {",
                        "      __kuiklyDeepAssign(tv, sv);",
                        "    } else if (typeof tv === 'undefined') {",
                        "      target[k] = sv;",
                        "    }",
                        "    // 已有非对象值时，保留旧值，避免抹掉已挂载的桥接函数",
                        "  }",
                        "  return target;",
                        "};",
                        "for (var i in a) {",
                        "  var __kuiklyDst = typeof exports === 'object' ? exports : root;",
                        "  var __kuiklyExisting = __kuiklyDst[i];",
                        "  var __kuiklyIncoming = a[i];",
                        "  if (__kuiklyIsPlainObj(__kuiklyExisting) && __kuiklyIsPlainObj(__kuiklyIncoming)) {",
                        "    __kuiklyDeepAssign(__kuiklyExisting, __kuiklyIncoming);",
                        "  } else {",
                        "    __kuiklyDst[i] = __kuiklyIncoming;",
                        "  }",
                        "}",
                    ].join("\n                ");

                    Object.keys(assets).forEach(function (name) {
                        if (!/\.js$/.test(name)) return;
                        var asset = compilation.getAsset(name);
                        if (!asset) return;
                        var src = asset.source.source();
                        if (typeof src !== "string") return;
                        if (!umdTailRegex.test(src)) return;
                        var patched = src.replace(umdTailRegex, deepMergeSnippet);
                        compilation.updateAsset(name, new RawSource(patched));
                        console.log(
                            "[KuiklyUmdDeepMergePatch] Patched UMD tail in " + name
                        );
                    });
                }
            );
        });
    },
});
*/