#import <Foundation/NSArray.h>
#import <Foundation/NSDictionary.h>
#import <Foundation/NSError.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSValue.h>

@class SharedCoreAbstractBaseView<A, E>, SharedCoreAbstractBaseViewCompanion, SharedCoreAbstractJSONArray, SharedCoreAbstractJSONObject, SharedCoreAbstractJSONTokener, SharedCoreAccessibilityRole, SharedCoreAnchor, SharedCoreAnchorCompanion, SharedCoreAnimation, SharedCoreAnimationCompanion, SharedCoreAnimationCompletionParams, SharedCoreAnimationCompletionParamsCompanion, SharedCoreAnimationManager, SharedCoreAttr, SharedCoreBackPressCallback, SharedCoreBackPressHandler, SharedCoreBaseEvent, SharedCoreBaseObject, SharedCoreBorder, SharedCoreBorderRectRadius, SharedCoreBorderStyle, SharedCoreBoxShadow, SharedCoreCaptureRule, SharedCoreCaptureRuleCompanion, SharedCoreCaptureRuleType, SharedCoreClickParams, SharedCoreClickParamsCompanion, SharedCoreColor, SharedCoreColorCompanion, SharedCoreColorStop, SharedCoreComposeAttr, SharedCoreComposeEvent, SharedCoreComposeView<A, E>, SharedCoreContainerAttr, SharedCoreDeclarativeBaseView<A, E>, SharedCoreDeclarativeBaseViewImageType, SharedCoreDirection, SharedCoreEdgeInsets, SharedCoreEdgeInsetsCompanion, SharedCoreEvent, SharedCoreEventCompanion, SharedCoreFlexAlign, SharedCoreFlexDirection, SharedCoreFlexJustifyContent, SharedCoreFlexLayoutContext, SharedCoreFlexLayoutDirection, SharedCoreFlexLayoutPositionType, SharedCoreFlexNode, SharedCoreFlexNodeCompanion, SharedCoreFlexPositionType, SharedCoreFlexWrap, SharedCoreFrame, SharedCoreFrameCompanion, SharedCoreGlassEffectStyle, SharedCoreHingeStatus, SharedCoreHingeStatusCompanion, SharedCoreInterfaceStyle, SharedCoreJSONArray, SharedCoreJSONObject, SharedCoreJSONObjectCompanion, SharedCoreJSONStringer, SharedCoreJSONStringerScope, SharedCoreJSONTokener, SharedCoreLifecycleScope, SharedCoreLongPressParams, SharedCoreLongPressParamsCompanion, SharedCoreMeasureOutput, SharedCoreModule, SharedCoreModuleCompanion, SharedCoreModuleReturnValue, SharedCoreMutableFrame, SharedCorePageCreateTrace, SharedCorePageCreateTraceCompanion, SharedCorePageData, SharedCorePageDataCompanion, SharedCorePageEventTrace, SharedCorePageEventTraceCompanion, SharedCorePageLayoutTracer, SharedCorePageLayoutTracerCompanion, SharedCorePager, SharedCorePagerCompanion, SharedCorePanGestureParams, SharedCorePanGestureParamsCompanion, SharedCorePercentage, SharedCorePinchGestureParams, SharedCorePinchGestureParamsCompanion, SharedCoreProps, SharedCoreRenderView, SharedCoreRenderViewCompanion, SharedCoreReservedRegion, SharedCoreReservedRegionCompanion, SharedCoreReservedRegionKind, SharedCoreReservedRegionKindCompanion, SharedCoreRotate, SharedCoreRotateCompanion, SharedCoreScale, SharedCoreScaleCompanion, SharedCoreSkew, SharedCoreSkewCompanion, SharedCoreStyleSpaceType, SharedCoreStyleSpaceTypeCompanion, SharedCoreTranslate, SharedCoreTranslateCompanion, SharedCoreViewContainer<A, E>, SharedCoreViewRef<T>, SharedKotlinArray<T>, SharedKotlinEnum<E>, SharedKotlinEnumCompanion, SharedKotlinException, SharedKotlinRuntimeException, SharedKotlinThrowable, SharedKotlinUnit, SharedKuiklyCoreEntryCompanion;

@protocol SharedCoreCoroutineScope, SharedCoreIContainerLayoutAttr, SharedCoreIEvent, SharedCoreIEventCaptureAttr, SharedCoreILayoutAttr, SharedCoreIModuleAccessor, SharedCoreIModuleCreator, SharedCoreIPager, SharedCoreIPagerEventObserver, SharedCoreIPagerId, SharedCoreIPagerLayoutEventObserver, SharedCoreIStyleAttr, SharedCoreIViewCreator, SharedCoreIViewPublicApi, SharedCoreMeasureFunction, SharedCorePagerScope, SharedCorePathApi, SharedKotlinComparable, SharedKotlinCoroutineContext, SharedKotlinCoroutineContextElement, SharedKotlinCoroutineContextKey, SharedKotlinIterator, SharedKuiklyCoreEntryDelegate;

NS_ASSUME_NONNULL_BEGIN
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunknown-warning-option"
#pragma clang diagnostic ignored "-Wincompatible-property-type"
#pragma clang diagnostic ignored "-Wnullability"

#pragma push_macro("_Nullable_result")
#if !__has_feature(nullability_nullable_result)
#undef _Nullable_result
#define _Nullable_result _Nullable
#endif

__attribute__((swift_name("KotlinBase")))
@interface SharedBase : NSObject
- (instancetype)init __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (void)initialize __attribute__((objc_requires_super));
@end

@interface SharedBase (SharedBaseCopying) <NSCopying>
@end

__attribute__((swift_name("KotlinMutableSet")))
@interface SharedMutableSet<ObjectType> : NSMutableSet<ObjectType>
@end

__attribute__((swift_name("KotlinMutableDictionary")))
@interface SharedMutableDictionary<KeyType, ObjectType> : NSMutableDictionary<KeyType, ObjectType>
@end

@interface NSError (NSErrorSharedKotlinException)
@property (readonly) id _Nullable kotlinException;
@end

__attribute__((swift_name("KotlinNumber")))
@interface SharedNumber : NSNumber
- (instancetype)initWithChar:(char)value __attribute__((unavailable));
- (instancetype)initWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
- (instancetype)initWithShort:(short)value __attribute__((unavailable));
- (instancetype)initWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
- (instancetype)initWithInt:(int)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
- (instancetype)initWithLong:(long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
- (instancetype)initWithLongLong:(long long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
- (instancetype)initWithFloat:(float)value __attribute__((unavailable));
- (instancetype)initWithDouble:(double)value __attribute__((unavailable));
- (instancetype)initWithBool:(BOOL)value __attribute__((unavailable));
- (instancetype)initWithInteger:(NSInteger)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
+ (instancetype)numberWithChar:(char)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
+ (instancetype)numberWithShort:(short)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
+ (instancetype)numberWithInt:(int)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
+ (instancetype)numberWithLong:(long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
+ (instancetype)numberWithLongLong:(long long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
+ (instancetype)numberWithFloat:(float)value __attribute__((unavailable));
+ (instancetype)numberWithDouble:(double)value __attribute__((unavailable));
+ (instancetype)numberWithBool:(BOOL)value __attribute__((unavailable));
+ (instancetype)numberWithInteger:(NSInteger)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinByte")))
@interface SharedByte : SharedNumber
- (instancetype)initWithChar:(char)value;
+ (instancetype)numberWithChar:(char)value;
@end

__attribute__((swift_name("KotlinUByte")))
@interface SharedUByte : SharedNumber
- (instancetype)initWithUnsignedChar:(unsigned char)value;
+ (instancetype)numberWithUnsignedChar:(unsigned char)value;
@end

__attribute__((swift_name("KotlinShort")))
@interface SharedShort : SharedNumber
- (instancetype)initWithShort:(short)value;
+ (instancetype)numberWithShort:(short)value;
@end

__attribute__((swift_name("KotlinUShort")))
@interface SharedUShort : SharedNumber
- (instancetype)initWithUnsignedShort:(unsigned short)value;
+ (instancetype)numberWithUnsignedShort:(unsigned short)value;
@end

__attribute__((swift_name("KotlinInt")))
@interface SharedInt : SharedNumber
- (instancetype)initWithInt:(int)value;
+ (instancetype)numberWithInt:(int)value;
@end

__attribute__((swift_name("KotlinUInt")))
@interface SharedUInt : SharedNumber
- (instancetype)initWithUnsignedInt:(unsigned int)value;
+ (instancetype)numberWithUnsignedInt:(unsigned int)value;
@end

__attribute__((swift_name("KotlinLong")))
@interface SharedLong : SharedNumber
- (instancetype)initWithLongLong:(long long)value;
+ (instancetype)numberWithLongLong:(long long)value;
@end

__attribute__((swift_name("KotlinULong")))
@interface SharedULong : SharedNumber
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value;
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value;
@end

__attribute__((swift_name("KotlinFloat")))
@interface SharedFloat : SharedNumber
- (instancetype)initWithFloat:(float)value;
+ (instancetype)numberWithFloat:(float)value;
@end

__attribute__((swift_name("KotlinDouble")))
@interface SharedDouble : SharedNumber
- (instancetype)initWithDouble:(double)value;
+ (instancetype)numberWithDouble:(double)value;
@end

__attribute__((swift_name("KotlinBoolean")))
@interface SharedBoolean : SharedNumber
- (instancetype)initWithBool:(BOOL)value;
+ (instancetype)numberWithBool:(BOOL)value;
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KuiklyCoreEntry")))
@interface SharedKuiklyCoreEntry : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedKuiklyCoreEntryCompanion *companion __attribute__((swift_name("companion")));
- (void)callKotlinMethodMethodId:(int32_t)methodId arg0:(id _Nullable)arg0 arg1:(id _Nullable)arg1 arg2:(id _Nullable)arg2 arg3:(id _Nullable)arg3 arg4:(id _Nullable)arg4 arg5:(id _Nullable)arg5 __attribute__((swift_name("callKotlinMethod(methodId:arg0:arg1:arg2:arg3:arg4:arg5:)")));
@property id<SharedKuiklyCoreEntryDelegate> _Nullable hrCoreDelegate __attribute__((swift_name("hrCoreDelegate")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KuiklyCoreEntry.Companion")))
@interface SharedKuiklyCoreEntryCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedKuiklyCoreEntryCompanion *shared __attribute__((swift_name("shared")));
- (BOOL)isPageExistPageName:(NSString *)pageName __attribute__((swift_name("isPageExist(pageName:)")));
@end

__attribute__((swift_name("KuiklyCoreEntryDelegate")))
@protocol SharedKuiklyCoreEntryDelegate
@required
- (id _Nullable)callNativeMethodId:(int32_t)methodId arg0:(id _Nullable)arg0 arg1:(id _Nullable)arg1 arg2:(id _Nullable)arg2 arg3:(id _Nullable)arg3 arg4:(id _Nullable)arg4 arg5:(id _Nullable)arg5 __attribute__((swift_name("callNative(methodId:arg0:arg1:arg2:arg3:arg4:arg5:)")));
@end

__attribute__((swift_name("CoreBaseObject")))
@interface SharedCoreBaseObject : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)bindValueChangeValueBlock:(id (^)(void))valueBlock valueChange:(void (^)(id))valueChange __attribute__((swift_name("bindValueChange(valueBlock:valueChange:)")));
- (void)unbindAllValueChange __attribute__((swift_name("unbindAllValueChange()")));
@property (readonly) SharedMutableDictionary<NSString *, id> *extProps __attribute__((swift_name("extProps")));
@end

__attribute__((swift_name("CoreIViewPublicApi")))
@protocol SharedCoreIViewPublicApi
@required
- (void)animateToAttrAnimation:(SharedCoreAnimation *)animation completion:(void (^ _Nullable)(SharedBoolean *))completion attrBlock:(void (^)(SharedCoreAttr *))attrBlock __attribute__((swift_name("animateToAttr(animation:completion:attrBlock:)")));
- (void)attrInit:(void (^)(SharedCoreAttr *))init __attribute__((swift_name("attr(init:)")));
- (SharedCoreFrame *)convertFrameFrame:(SharedCoreFrame *)frame toView:(SharedCoreViewContainer<id, id> * _Nullable)toView __attribute__((swift_name("convertFrame(frame:toView:)")));
- (void)eventInit:(void (^)(SharedCoreEvent *))init __attribute__((swift_name("event(init:)")));
- (SharedCoreAttr *)getViewAttr __attribute__((swift_name("getViewAttr()")));
- (SharedCoreEvent *)getViewEvent __attribute__((swift_name("getViewEvent()")));
- (void)ref:(SharedCoreDeclarativeBaseView *)receiver ref:(void (^)(SharedCoreViewRef<SharedCoreDeclarativeBaseView *> *))ref __attribute__((swift_name("ref(_:ref:)")));
@property (readonly) SharedCoreViewContainer<id, id> * _Nullable domParent __attribute__((swift_name("domParent")));
@property (readonly) SharedCoreFrame *frame __attribute__((swift_name("frame")));
@end

__attribute__((swift_name("CoreIModuleAccessor")))
@protocol SharedCoreIModuleAccessor
@required
- (SharedCoreModule *)acquireModuleName:(NSString *)name __attribute__((swift_name("acquireModule(name:)")));
- (SharedCoreModule * _Nullable)getModuleName:(NSString *)name __attribute__((swift_name("getModule(name:)")));
@end

__attribute__((swift_name("CorePagerScope")))
@protocol SharedCorePagerScope
@required
- (id<SharedCoreIPager>)getPager __attribute__((swift_name("getPager()")));
@property (readonly) NSString *pagerId __attribute__((swift_name("pagerId")));
@end

__attribute__((swift_name("CoreIPagerId")))
@protocol SharedCoreIPagerId <SharedCorePagerScope>
@required
- (void)setPagerId:(NSString *)value __attribute__((swift_name("setPagerId(_:)")));
@end

__attribute__((swift_name("CoreAbstractBaseView")))
@interface SharedCoreAbstractBaseView<A, E> : SharedCoreBaseObject <SharedCoreIViewPublicApi, SharedCoreIModuleAccessor, SharedCoreIPagerId>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCoreAbstractBaseViewCompanion *companion __attribute__((swift_name("companion")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (void)callRenderViewMethodMethodName:(NSString *)methodName params:(NSString * _Nullable)params callback:(void (^ _Nullable)(SharedCoreJSONObject * _Nullable))callback __attribute__((swift_name("callRenderViewMethod(methodName:params:callback:)")));
- (SharedCoreFrame *)convertFrameFrame:(SharedCoreFrame *)frame toView:(SharedCoreViewContainer<id, id> * _Nullable)toView __attribute__((swift_name("convertFrame(frame:toView:)")));
- (A)createAttr __attribute__((swift_name("createAttr()")));
- (E)createEvent __attribute__((swift_name("createEvent()")));
- (void)createFlexNode __attribute__((swift_name("createFlexNode()")));
- (void)didInit __attribute__((swift_name("didInit()")));
- (void)didSetPropPropKey:(NSString *)propKey propValue:(id)propValue __attribute__((swift_name("didSetProp(propKey:propValue:)")));
- (void)eventInit:(void (^)(E))init __attribute__((swift_name("event(init:)")));
- (A)getViewAttr __attribute__((swift_name("getViewAttr()")));
- (E)getViewEvent __attribute__((swift_name("getViewEvent()")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (A)internalCreateAttr __attribute__((swift_name("internalCreateAttr()")));
- (void)layoutFrameDidChangedFrame:(SharedCoreFrame *)frame __attribute__((swift_name("layoutFrameDidChanged(frame:)")));
- (void)onFireEventEvent:(NSString *)event data:(SharedCoreJSONObject * _Nullable)data __attribute__((swift_name("onFireEvent(event:data:)")));
- (void)performRenderViewLazyTasks __attribute__((swift_name("performRenderViewLazyTasks()")));
- (void)performTaskWhenRenderViewDidLoadTask:(void (^)(void))task __attribute__((swift_name("performTaskWhenRenderViewDidLoad(task:)")));
- (void)removeFlexNode __attribute__((swift_name("removeFlexNode()")));
- (void)syncPropPropKey:(NSString *)propKey propValue:(id)propValue __attribute__((swift_name("syncProp(propKey:propValue:)")));
- (NSString *)viewName __attribute__((swift_name("viewName()")));
- (void)willInit __attribute__((swift_name("willInit()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property (readonly) A attr __attribute__((swift_name("attr")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property (readonly) E event __attribute__((swift_name("event")));
@property (readonly) SharedCoreFlexNode *flexNode __attribute__((swift_name("flexNode")));
@property (readonly) SharedCoreFrame *frame __attribute__((swift_name("frame")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property SharedCoreFrame *layoutFrame __attribute__((swift_name("layoutFrame")));
@property (readonly) int32_t nativeRef __attribute__((swift_name("nativeRef")));
@property NSString *pagerId __attribute__((swift_name("pagerId")));
@property int32_t parentRef __attribute__((swift_name("parentRef")));
@property SharedCoreRenderView * _Nullable renderView __attribute__((swift_name("renderView")));
@end

__attribute__((swift_name("CoreDeclarativeBaseView")))
@interface SharedCoreDeclarativeBaseView<A, E> : SharedCoreAbstractBaseView<A, E>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)accessibilityAnnounceMessage:(NSString *)message __attribute__((swift_name("accessibilityAnnounce(message:)")));
- (void)accessibilityFocus __attribute__((swift_name("accessibilityFocus()")));
- (SharedCoreModule *)acquireModuleName:(NSString *)name __attribute__((swift_name("acquireModule(name:)")));
- (void)animateToAttrAnimation:(SharedCoreAnimation *)animation completion:(void (^ _Nullable)(SharedBoolean *))completion attrBlock:(void (^)(SharedCoreAttr *))attrBlock __attribute__((swift_name("animateToAttr(animation:completion:attrBlock:)")));
- (void)attrInit:(void (^)(A))init __attribute__((swift_name("attr(init:)")));
- (SharedCoreFrame *)convertFrameFrame:(SharedCoreFrame *)frame toView:(SharedCoreViewContainer<id, id> * _Nullable)toView __attribute__((swift_name("convertFrame(frame:toView:)")));

/**
 * @note This method has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
- (void)createComponentRenderViewIfNeed __attribute__((swift_name("createComponentRenderViewIfNeed()")));
- (void)createRenderView __attribute__((swift_name("createRenderView()")));
- (SharedCoreDeclarativeBaseView<id, id> * _Nullable)createViewFromRegisterViewClassName:(NSString *)viewClassName __attribute__((swift_name("createViewFromRegister(viewClassName:)")));
- (void)didMoveToParentView __attribute__((swift_name("didMoveToParentView()")));
- (void)didRemoveFromParentView __attribute__((swift_name("didRemoveFromParentView()")));
- (void)didSetFrameToRenderView __attribute__((swift_name("didSetFrameToRenderView()")));
- (SharedCoreMutableFrame *)frameInParentRenderComponentCoordinateFrame:(SharedCoreFrame *)frame __attribute__((swift_name("frameInParentRenderComponentCoordinate(frame:)")));
- (SharedCoreModule * _Nullable)getModuleName:(NSString *)name __attribute__((swift_name("getModule(name:)")));
- (BOOL)isPager __attribute__((swift_name("isPager()")));
- (BOOL)isRenderView __attribute__((swift_name("isRenderView()")));
- (void)layoutFrameDidChangedFrame:(SharedCoreFrame *)frame __attribute__((swift_name("layoutFrameDidChanged(frame:)")));
- (void)ref:(SharedCoreDeclarativeBaseView *)receiver ref:(void (^)(SharedCoreViewRef<SharedCoreDeclarativeBaseView *> *))ref __attribute__((swift_name("ref(_:ref:)")));
- (void)removeRenderView __attribute__((swift_name("removeRenderView()")));
- (void)renderViewDidMoveToParentRenderView __attribute__((swift_name("renderViewDidMoveToParentRenderView()")));
- (void)setFrameToRenderViewFrame:(SharedCoreFrame *)frame __attribute__((swift_name("setFrameToRenderView(frame:)")));
- (void)toImageType:(SharedCoreDeclarativeBaseViewImageType *)type sampleSize:(int32_t)sampleSize callback:(void (^)(SharedCoreJSONObject * _Nullable))callback __attribute__((swift_name("toImage(type:sampleSize:callback:)")));
- (void)toImageScaledType:(SharedCoreDeclarativeBaseViewImageType *)type scale:(float)scale callback:(void (^)(SharedCoreJSONObject * _Nullable))callback __attribute__((swift_name("toImageScaled(type:scale:callback:)")));
- (void)willMoveToParentComponent __attribute__((swift_name("willMoveToParentComponent()")));
- (void)willRemoveFromParentView __attribute__((swift_name("willRemoveFromParentView()")));
@property (readonly) SharedCoreViewContainer<id, id> * _Nullable domParent __attribute__((swift_name("domParent")));
@property (readonly) SharedCoreViewContainer<id, id> * _Nullable parent __attribute__((swift_name("parent")));
@property id _Nullable renderProperties __attribute__((swift_name("renderProperties")));
@end

__attribute__((swift_name("CoreViewContainer")))
@interface SharedCoreViewContainer<A, E> : SharedCoreDeclarativeBaseView<A, E>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)addChildChild:(SharedCoreDeclarativeBaseView *)child init:(void (^)(SharedCoreDeclarativeBaseView *))init __attribute__((swift_name("addChild(child:init:)")));
- (void)addChildChild:(SharedCoreDeclarativeBaseView *)child init:(void (^)(SharedCoreDeclarativeBaseView *))init index:(int32_t)index __attribute__((swift_name("addChild(child:init:index:)")));
- (int32_t)childrenSize __attribute__((swift_name("childrenSize()")));
- (void)createFlexNode __attribute__((swift_name("createFlexNode()")));
- (void)createRenderView __attribute__((swift_name("createRenderView()")));
- (void)didInsertDomChildChild:(SharedCoreDeclarativeBaseView<id, id> *)child index:(int32_t)index __attribute__((swift_name("didInsertDomChild(child:index:)")));
- (void)didRemoveFromParentView __attribute__((swift_name("didRemoveFromParentView()")));
- (void)forEachChildAction:(void (^)(SharedCoreDeclarativeBaseView<id, id> *))action __attribute__((swift_name("forEachChild(action:)")));
- (void)forEachChildAction_:(void (^)(SharedInt *, SharedCoreDeclarativeBaseView<id, id> *))action __attribute__((swift_name("forEachChild(action_:)")));
- (SharedCoreDeclarativeBaseView<id, id> *)getChildIndex:(int32_t)index __attribute__((swift_name("getChild(index:)")));
- (SharedCoreDeclarativeBaseView<id, id> * _Nullable)getSubviewIndex:(int32_t)index __attribute__((swift_name("getSubview(index:)")));
- (NSArray<SharedCoreDeclarativeBaseView<id, id> *> *)getSubviews __attribute__((swift_name("getSubviews()")));
- (void)insertDomSubViewSubView:(SharedCoreDeclarativeBaseView<id, id> *)subView index:(int32_t)index __attribute__((swift_name("insertDomSubView(subView:index:)")));
- (void)insertSubRenderViewSubView:(SharedCoreDeclarativeBaseView<id, id> *)subView __attribute__((swift_name("insertSubRenderView(subView:)")));
- (void)layoutFrameDidChangedFrame:(SharedCoreFrame *)frame __attribute__((swift_name("layoutFrameDidChanged(frame:)")));
- (void)moveFrom:(int32_t)from to:(int32_t)to count:(int32_t)count __attribute__((swift_name("move(from:to:count:)")));
- (SharedCoreViewContainer<id, id> *)realContainerView __attribute__((swift_name("realContainerView()")));
- (void)reinsertChildChild:(SharedCoreDeclarativeBaseView *)child index:(int32_t)index __attribute__((swift_name("reinsertChild(child:index:)")));
- (void)removeChildChild:(SharedCoreDeclarativeBaseView<id, id> *)child __attribute__((swift_name("removeChild(child:)")));
- (void)removeChildIndex:(int32_t)index __attribute__((swift_name("removeChild(index:)")));
- (void)removeChildForMoveChild:(SharedCoreDeclarativeBaseView<id, id> *)child __attribute__((swift_name("removeChildForMove(child:)")));
- (void)removeChildren __attribute__((swift_name("removeChildren()")));
- (void)removeChildrenForMoveAll __attribute__((swift_name("removeChildrenForMoveAll()")));
- (void)removeDomSubViewSubView:(SharedCoreDeclarativeBaseView<id, id> *)subView __attribute__((swift_name("removeDomSubView(subView:)")));
- (void)removeDomSubViewForMoveSubView:(SharedCoreDeclarativeBaseView<id, id> *)subView __attribute__((swift_name("removeDomSubViewForMove(subView:)")));
- (void)removeFlexNode __attribute__((swift_name("removeFlexNode()")));
- (void)removeRenderView __attribute__((swift_name("removeRenderView()")));
- (NSArray<SharedCoreDeclarativeBaseView<id, id> *> *)renderChildren __attribute__((swift_name("renderChildren()")));
- (NSArray<SharedCoreDeclarativeBaseView<id, id> *> *)templateChildren __attribute__((swift_name("templateChildren()")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property (readonly) NSMutableArray<SharedCoreDeclarativeBaseView<id, id> *> *children __attribute__((swift_name("children")));
@end

__attribute__((swift_name("CoreComposeView")))
@interface SharedCoreComposeView<A, E> : SharedCoreViewContainer<A, E>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void (^)(SharedCoreViewContainer<id, id> *))body __attribute__((swift_name("body()")));
- (void)created __attribute__((swift_name("created()")));
- (void)didInit __attribute__((swift_name("didInit()")));
- (void)didRemoveFromParentView __attribute__((swift_name("didRemoveFromParentView()")));
- (void)emitEventName:(NSString *)eventName param:(id _Nullable)param __attribute__((swift_name("emit(eventName:param:)")));
- (BOOL)isRenderView __attribute__((swift_name("isRenderView()")));
- (void)viewDestroyed __attribute__((swift_name("viewDestroyed()")));
- (void)viewDidLayout __attribute__((swift_name("viewDidLayout()")));
- (void)viewDidLoad __attribute__((swift_name("viewDidLoad()")));
- (void)viewDidUnload __attribute__((swift_name("viewDidUnload()")));
- (NSString *)viewName __attribute__((swift_name("viewName()")));
- (void)viewWillLoad __attribute__((swift_name("viewWillLoad()")));
- (void)viewWillUnload __attribute__((swift_name("viewWillUnload()")));
- (void)willInit __attribute__((swift_name("willInit()")));
- (void)willRemoveFromParentView __attribute__((swift_name("willRemoveFromParentView()")));
@property (readonly) SharedCorePageData *pagerData __attribute__((swift_name("pagerData")));
@end

__attribute__((swift_name("CoreIPager")))
@protocol SharedCoreIPager
@required
- (SharedCoreModule *)acquireModuleName:(NSString *)name __attribute__((swift_name("acquireModule(name:)")));
- (void)addNextTickTaskTask:(void (^)(void))task __attribute__((swift_name("addNextTickTask(task:)")));
- (void)addPagerEventObserverObserver:(id<SharedCoreIPagerEventObserver>)observer __attribute__((swift_name("addPagerEventObserver(observer:)")));
- (void)addPagerLayoutEventObserverObserver:(id<SharedCoreIPagerLayoutEventObserver>)observer __attribute__((swift_name("addPagerLayoutEventObserver(observer:)")));
- (void)addTaskWhenPagerDidCalculateLayoutTask:(void (^)(void))task __attribute__((swift_name("addTaskWhenPagerDidCalculateLayout(task:)")));
- (void)addTaskWhenPagerUpdateLayoutFinishTask:(void (^)(void))task __attribute__((swift_name("addTaskWhenPagerUpdateLayoutFinish(task:)")));
- (void)bindValueChangeValueBlock:(id (^)(void))valueBlock byOwner:(id)byOwner valueChange:(void (^)(id))valueChange __attribute__((swift_name("bindValueChange(valueBlock:byOwner:valueChange:)")));
- (NSDictionary<NSString *, SharedCoreModule *> * _Nullable)createExternalModules __attribute__((swift_name("createExternalModules()")));
- (BOOL)debugUIInspector __attribute__((swift_name("debugUIInspector()")));
- (void)didInit __attribute__((swift_name("didInit()")));
- (SharedCoreModule * _Nullable)getModuleName:(NSString *)name __attribute__((swift_name("getModule(name:)")));
- (SharedCorePageCreateTrace * _Nullable)getPageTrace __attribute__((swift_name("getPageTrace()")));
- (id _Nullable)getValueForKeyKey:(NSString *)key __attribute__((swift_name("getValueForKey(key:)")));
- (SharedCoreAbstractBaseView<id, id> * _Nullable)getViewWithNativeRefNativeRef:(int32_t)nativeRef __attribute__((swift_name("getViewWithNativeRef(nativeRef:)")));
- (BOOL)isAccessibilityRunning __attribute__((swift_name("isAccessibilityRunning()")));
- (BOOL)isDebugLogEnable __attribute__((swift_name("isDebugLogEnable()")));
- (BOOL)isNightMode __attribute__((swift_name("isNightMode()")));
- (BOOL)isWillDestroy __attribute__((swift_name("isWillDestroy()")));
- (void)onCreatePagerPagerId:(NSString *)pagerId pageData:(SharedCoreJSONObject *)pageData __attribute__((swift_name("onCreatePager(pagerId:pageData:)")));
- (void)onDestroyPager __attribute__((swift_name("onDestroyPager()")));
- (void)onFirstFramePaint __attribute__((swift_name("onFirstFramePaint()")));
- (void)onLayoutView __attribute__((swift_name("onLayoutView()")));
- (void)onReceivePagerEventPagerEvent:(NSString *)pagerEvent eventData:(SharedCoreJSONObject *)eventData __attribute__((swift_name("onReceivePagerEvent(pagerEvent:eventData:)")));
- (void)onViewEventViewRef:(int32_t)viewRef event:(NSString *)event res:(SharedCoreJSONObject * _Nullable)res __attribute__((swift_name("onViewEvent(viewRef:event:res:)")));
- (void)pageDidAppear __attribute__((swift_name("pageDidAppear()")));
- (void)pageDidDisappear __attribute__((swift_name("pageDidDisappear()")));
- (void)pageWillDestroy __attribute__((swift_name("pageWillDestroy()")));
- (float)pagerDensity __attribute__((swift_name("pagerDensity()")));
- (void)putNativeViewRefNativeRef:(int32_t)nativeRef view:(SharedCoreAbstractBaseView<id, id> *)view __attribute__((swift_name("putNativeViewRef(nativeRef:view:)")));
- (void)removeNativeViewRefNativeRef:(int32_t)nativeRef __attribute__((swift_name("removeNativeViewRef(nativeRef:)")));
- (void)removePagerEventObserverObserver:(id<SharedCoreIPagerEventObserver>)observer __attribute__((swift_name("removePagerEventObserver(observer:)")));
- (void)removePagerLayoutEventObserverObserver:(id<SharedCoreIPagerLayoutEventObserver>)observer __attribute__((swift_name("removePagerLayoutEventObserver(observer:)")));
- (BOOL)scaleFontSizeEnable __attribute__((swift_name("scaleFontSizeEnable()")));
- (void)setMemoryCacheKey:(NSString *)key value:(id)value __attribute__((swift_name("setMemoryCache(key:value:)")));
- (void)setPageTracePageTrace:(SharedCorePageCreateTrace *)pageTrace __attribute__((swift_name("setPageTrace(pageTrace:)")));
- (void)setValueForKeyKey:(NSString *)key value:(id _Nullable)value __attribute__((swift_name("setValueForKey(key:value:)")));
- (void)syncFlushUI __attribute__((swift_name("syncFlushUI()")));
- (void)themeDidChangedData:(SharedCoreJSONObject *)data __attribute__((swift_name("themeDidChanged(data:)")));
- (void)unbindAllValueChangeByOwner:(id)byOwner __attribute__((swift_name("unbindAllValueChange(byOwner:)")));
@property SharedCoreAnimationManager * _Nullable animationManager __attribute__((swift_name("animationManager")));
@property BOOL didCreateBody __attribute__((swift_name("didCreateBody")));
@property (readonly) BOOL isAppeared __attribute__((swift_name("isAppeared")));
@property (readonly) BOOL isDebugUIInspector __attribute__((swift_name("isDebugUIInspector")));
@property (readonly) SharedCoreLifecycleScope *lifecycleScope __attribute__((swift_name("lifecycleScope")));
@property SharedCorePageData *pageData __attribute__((swift_name("pageData")));
@property SharedCorePageLayoutTracer *pageLayoutTracer __attribute__((swift_name("pageLayoutTracer")));
@property NSString *pageName __attribute__((swift_name("pageName")));
@end

__attribute__((swift_name("CorePager")))
@interface SharedCorePager : SharedCoreComposeView<SharedCoreComposeAttr *, SharedCoreComposeEvent *> <SharedCoreIPager>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCorePagerCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreModule *)acquireModuleName:(NSString *)name __attribute__((swift_name("acquireModule(name:)")));
- (void)addNextTickTaskTask:(void (^)(void))task __attribute__((swift_name("addNextTickTask(task:)")));
- (void)addPagerEventObserverObserver:(id<SharedCoreIPagerEventObserver>)observer __attribute__((swift_name("addPagerEventObserver(observer:)")));
- (void)addPagerLayoutEventObserverObserver:(id<SharedCoreIPagerLayoutEventObserver>)observer __attribute__((swift_name("addPagerLayoutEventObserver(observer:)")));
- (void)addTaskWhenPagerDidCalculateLayoutTask:(void (^)(void))task __attribute__((swift_name("addTaskWhenPagerDidCalculateLayout(task:)")));
- (void)addTaskWhenPagerUpdateLayoutFinishTask:(void (^)(void))task __attribute__((swift_name("addTaskWhenPagerUpdateLayoutFinish(task:)")));
- (void)bindValueChangeValueBlock:(id (^)(void))valueBlock byOwner:(id)byOwner valueChange:(void (^)(id))valueChange __attribute__((swift_name("bindValueChange(valueBlock:byOwner:valueChange:)")));
- (SharedCoreComposeAttr *)createAttr __attribute__((swift_name("createAttr()")));
- (SharedCoreComposeEvent *)createEvent __attribute__((swift_name("createEvent()")));
- (NSDictionary<NSString *, SharedCoreModule *> * _Nullable)createExternalModules __attribute__((swift_name("createExternalModules()")));
- (SharedCoreDeclarativeBaseView<id, id> * _Nullable)createViewFromRegisterViewClassName:(NSString *)viewClassName __attribute__((swift_name("createViewFromRegister(viewClassName:)")));
- (void)didInit __attribute__((swift_name("didInit()")));
- (SharedCoreBackPressHandler *)getBackPressHandler __attribute__((swift_name("getBackPressHandler()")));
- (SharedCoreModule * _Nullable)getModuleName:(NSString *)name __attribute__((swift_name("getModule(name:)")));
- (SharedCorePageCreateTrace * _Nullable)getPageTrace __attribute__((swift_name("getPageTrace()")));
- (id _Nullable)getValueForKeyKey:(NSString *)key __attribute__((swift_name("getValueForKey(key:)")));
- (SharedCoreAbstractBaseView<id, id> * _Nullable)getViewWithNativeRefNativeRef:(int32_t)nativeRef __attribute__((swift_name("getViewWithNativeRef(nativeRef:)")));
- (BOOL)isWillDestroy __attribute__((swift_name("isWillDestroy()")));
- (void)onCreatePagerPagerId:(NSString *)pagerId pageData:(SharedCoreJSONObject *)pageData __attribute__((swift_name("onCreatePager(pagerId:pageData:)")));
- (void)onDestroyPager __attribute__((swift_name("onDestroyPager()")));
- (void)onFirstFramePaint __attribute__((swift_name("onFirstFramePaint()")));
- (void)onLayoutView __attribute__((swift_name("onLayoutView()")));
- (void)onReceivePagerEventPagerEvent:(NSString *)pagerEvent eventData:(SharedCoreJSONObject *)eventData __attribute__((swift_name("onReceivePagerEvent(pagerEvent:eventData:)")));
- (void)onViewEventViewRef:(int32_t)viewRef event:(NSString *)event res:(SharedCoreJSONObject * _Nullable)res __attribute__((swift_name("onViewEvent(viewRef:event:res:)")));
- (void)pageDidAppear __attribute__((swift_name("pageDidAppear()")));
- (void)pageDidDisappear __attribute__((swift_name("pageDidDisappear()")));
- (void)pageWillDestroy __attribute__((swift_name("pageWillDestroy()")));
- (void)putNativeViewRefNativeRef:(int32_t)nativeRef view:(SharedCoreAbstractBaseView<id, id> *)view __attribute__((swift_name("putNativeViewRef(nativeRef:view:)")));
- (void)registerModuleModuleName:(NSString *)moduleName moduleCreator:(id<SharedCoreIModuleCreator>)moduleCreator __attribute__((swift_name("registerModule(moduleName:moduleCreator:)")));
- (void)registerViewCreatorViewClassName:(NSString *)viewClassName viewCreator:(id<SharedCoreIViewCreator>)viewCreator __attribute__((swift_name("registerViewCreator(viewClassName:viewCreator:)")));
- (void)removeNativeViewRefNativeRef:(int32_t)nativeRef __attribute__((swift_name("removeNativeViewRef(nativeRef:)")));
- (void)removePagerEventObserverObserver:(id<SharedCoreIPagerEventObserver>)observer __attribute__((swift_name("removePagerEventObserver(observer:)")));
- (void)removePagerLayoutEventObserverObserver:(id<SharedCoreIPagerLayoutEventObserver>)observer __attribute__((swift_name("removePagerLayoutEventObserver(observer:)")));
- (void)setMemoryCacheKey:(NSString *)key value:(id)value __attribute__((swift_name("setMemoryCache(key:value:)")));
- (void)setPageTracePageTrace:(SharedCorePageCreateTrace *)pageTrace __attribute__((swift_name("setPageTrace(pageTrace:)")));
- (void)setValueForKeyKey:(NSString *)key value:(id _Nullable)value __attribute__((swift_name("setValueForKey(key:value:)")));
- (void)syncFlushUI __attribute__((swift_name("syncFlushUI()")));
- (void)themeDidChangedData:(SharedCoreJSONObject *)data __attribute__((swift_name("themeDidChanged(data:)")));
- (void)unbindAllValueChangeByOwner:(id)byOwner __attribute__((swift_name("unbindAllValueChange(byOwner:)")));
@property SharedCoreAnimationManager * _Nullable animationManager __attribute__((swift_name("animationManager")));
@property BOOL didCreateBody __attribute__((swift_name("didCreateBody")));
@property BOOL ignoreLayout __attribute__((swift_name("ignoreLayout")));
@property (readonly) BOOL isAppeared __attribute__((swift_name("isAppeared")));
@property (readonly) BOOL isDebugUIInspector __attribute__((swift_name("isDebugUIInspector")));
@property (readonly) SharedCoreLifecycleScope *lifecycleScope __attribute__((swift_name("lifecycleScope")));
@property SharedCorePageData *pageData __attribute__((swift_name("pageData")));
@property SharedCorePageLayoutTracer *pageLayoutTracer __attribute__((swift_name("pageLayoutTracer")));
@property NSString *pageName __attribute__((swift_name("pageName")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HelloWorldPage")))
@interface SharedHelloWorldPage : SharedCorePager
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void (^)(SharedCoreViewContainer<id, id> *))body __attribute__((swift_name("body()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnimation")))
@interface SharedCoreAnimation : SharedBase
@property (class, readonly, getter=companion) SharedCoreAnimationCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreAnimation *)delayTime:(float)time __attribute__((swift_name("delay(time:)")));
- (SharedCoreAnimation *)repeatForeverForever:(BOOL)forever __attribute__((swift_name("repeatForever(forever:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@property NSString *key __attribute__((swift_name("key")));
@end

__attribute__((swift_name("CoreProps")))
@interface SharedCoreProps : SharedCoreBaseObject <SharedCoreIPagerId>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)bindPropBlockPropValue:(id)propValue propBlock:(void (^)(id))propBlock __attribute__((swift_name("bindPropBlock(propValue:propBlock:)")));
- (NSDictionary<NSString *, id> *)doCopyPropsMap __attribute__((swift_name("doCopyPropsMap()")));
- (id _Nullable)getPropPropKey:(NSString *)propKey __attribute__((swift_name("getProp(propKey:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (void)removePropCachePropKey:(NSString *)propKey __attribute__((swift_name("removePropCache(propKey:)")));
- (void)setNeedLayout __attribute__((swift_name("setNeedLayout()")));
- (void)setPropPropKey:(NSString *)propKey propValue:(id)propValue __attribute__((swift_name("setProp(propKey:propValue:)")));
- (void)setPropsToRenderView __attribute__((swift_name("setPropsToRenderView()")));
- (void)updatePropCachePropKey:(NSString *)propKey propValue:(id)propValue __attribute__((swift_name("updatePropCache(propKey:propValue:)")));
- (SharedCoreAbstractBaseView<id, id> * _Nullable)view __attribute__((swift_name("view()")));
- (void)viewDidRemove __attribute__((swift_name("viewDidRemove()")));
- (void)with:(NSString *)receiver propsValue:(id)propsValue __attribute__((swift_name("with(_:propsValue:)")));
@property BOOL forceUpdate __attribute__((swift_name("forceUpdate")));
@property int32_t nativeRef __attribute__((swift_name("nativeRef")));
@property (readonly) SharedCorePageData *pagerData __attribute__((swift_name("pagerData")));
@property NSString *pagerId __attribute__((swift_name("pagerId")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property (readonly) SharedMutableDictionary<NSString *, id> *propsMap __attribute__((swift_name("propsMap")));
@end

__attribute__((swift_name("CoreIStyleAttr")))
@protocol SharedCoreIStyleAttr
@required
- (id<SharedCoreIStyleAttr>)accessibilityAccessibility:(NSString *)accessibility __attribute__((swift_name("accessibility(accessibility:)")));
- (id<SharedCoreIStyleAttr>)accessibilityRoleRole:(SharedCoreAccessibilityRole *)role __attribute__((swift_name("accessibilityRole(role:)")));
- (id<SharedCoreIStyleAttr>)animateAnimation:(SharedCoreAnimation *)animation value:(id)value __attribute__((swift_name("animate(animation:value:)")));
- (id<SharedCoreIStyleAttr>)animationAnimation:(SharedCoreAnimation *)animation value:(id)value __attribute__((swift_name("animation(animation:value:)")));
- (id<SharedCoreIStyleAttr>)autoDarkEnableEnable:(BOOL)enable __attribute__((swift_name("autoDarkEnable(enable:)")));
- (id<SharedCoreIStyleAttr>)backgroundColorColor:(SharedCoreColor *)color __attribute__((swift_name("backgroundColor(color:)")));
- (id<SharedCoreIStyleAttr>)backgroundLinearGradientDirection:(SharedCoreDirection *)direction colorStops:(SharedKotlinArray<SharedCoreColorStop *> *)colorStops __attribute__((swift_name("backgroundLinearGradient(direction:colorStops:)")));
- (id<SharedCoreIStyleAttr>)borderBorder:(SharedCoreBorder *)border __attribute__((swift_name("border(border:)")));
- (id<SharedCoreIStyleAttr>)borderRadiusBorderRadius:(SharedCoreBorderRectRadius *)borderRadius __attribute__((swift_name("borderRadius(borderRadius:)")));
- (id<SharedCoreIStyleAttr>)boxShadowBoxShadow:(SharedCoreBoxShadow *)boxShadow __attribute__((swift_name("boxShadow(boxShadow:)")));
- (void)clipPathBuilder:(void (^ _Nullable)(id<SharedCorePathApi>, SharedFloat *, SharedFloat *))builder __attribute__((swift_name("clipPath(builder:)")));
- (id<SharedCoreIStyleAttr>)opacityOpacity:(float)opacity __attribute__((swift_name("opacity(opacity:)")));
- (id<SharedCoreIStyleAttr>)testTagTag:(NSString *)tag __attribute__((swift_name("testTag(tag:)")));
- (id<SharedCoreIStyleAttr>)touchEnableTouchEnable:(BOOL)touchEnable __attribute__((swift_name("touchEnable(touchEnable:)")));
- (id<SharedCoreIStyleAttr>)transformRotate:(SharedCoreRotate *)rotate scale:(SharedCoreScale *)scale translate:(SharedCoreTranslate *)translate anchor:(SharedCoreAnchor *)anchor skew:(SharedCoreSkew *)skew __attribute__((swift_name("transform(rotate:scale:translate:anchor:skew:)")));
- (id<SharedCoreIStyleAttr>)turboDisplayAutoUpdateEnableEnable:(BOOL)enable __attribute__((swift_name("turboDisplayAutoUpdateEnable(enable:)")));
- (id<SharedCoreIStyleAttr>)visibilityVisibility:(BOOL)visibility __attribute__((swift_name("visibility(visibility:)")));
- (id<SharedCoreIStyleAttr>)zIndexZIndex:(int32_t)zIndex useOutline:(BOOL)useOutline __attribute__((swift_name("zIndex(zIndex:useOutline:)")));
@end

__attribute__((swift_name("CoreILayoutAttr")))
@protocol SharedCoreILayoutAttr
@required
- (id<SharedCoreILayoutAttr>)alignSelfAlignSelf:(SharedCoreFlexAlign *)alignSelf __attribute__((swift_name("alignSelf(alignSelf:)")));
- (id<SharedCoreILayoutAttr>)bottomBottom:(float)bottom __attribute__((swift_name("bottom(bottom:)")));
- (id<SharedCoreILayoutAttr>)flexFlex:(float)flex __attribute__((swift_name("flex(flex:)")));
- (id<SharedCoreILayoutAttr>)heightHeight:(float)height __attribute__((swift_name("height(height:)")));
- (id<SharedCoreILayoutAttr>)leftLeft:(float)left __attribute__((swift_name("left(left:)")));
- (id<SharedCoreILayoutAttr>)marginTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("margin(top:left:bottom:right:)")));
- (id<SharedCoreILayoutAttr>)maxHeightMaxHeight:(float)maxHeight __attribute__((swift_name("maxHeight(maxHeight:)")));
- (id<SharedCoreILayoutAttr>)maxWidthMaxWidth:(float)maxWidth __attribute__((swift_name("maxWidth(maxWidth:)")));
- (id<SharedCoreILayoutAttr>)minHeightMinHeight:(float)minHeight __attribute__((swift_name("minHeight(minHeight:)")));
- (id<SharedCoreILayoutAttr>)minWidthMinWidth:(float)minWidth __attribute__((swift_name("minWidth(minWidth:)")));
- (id<SharedCoreILayoutAttr>)positionTypePositionType:(SharedCoreFlexPositionType *)positionType __attribute__((swift_name("positionType(positionType:)")));
- (id<SharedCoreILayoutAttr>)rightRight:(float)right __attribute__((swift_name("right(right:)")));
- (id<SharedCoreILayoutAttr>)topTop:(float)top __attribute__((swift_name("top(top:)")));
- (id<SharedCoreILayoutAttr>)widthWidth:(float)width __attribute__((swift_name("width(width:)")));
@end

__attribute__((swift_name("CoreAttr")))
@interface SharedCoreAttr : SharedCoreProps <SharedCoreIStyleAttr, SharedCoreILayoutAttr>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreAttr *)absolutePositionTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("absolutePosition(top:left:bottom:right:)")));
- (void)absolutePositionAllZero __attribute__((swift_name("absolutePositionAllZero()")));
- (id<SharedCoreIStyleAttr>)accessibilityAccessibility:(NSString *)accessibility __attribute__((swift_name("accessibility(accessibility:)")));
- (void)accessibilityInfoClickable:(BOOL)clickable longClickable:(BOOL)longClickable __attribute__((swift_name("accessibilityInfo(clickable:longClickable:)")));
- (id<SharedCoreIStyleAttr>)accessibilityRoleRole:(SharedCoreAccessibilityRole *)role __attribute__((swift_name("accessibilityRole(role:)")));
- (SharedCoreAttr *)alignContentFlexAlign:(SharedCoreFlexAlign *)flexAlign __attribute__((swift_name("alignContent(flexAlign:)")));
- (SharedCoreAttr *)alignSelfAlignSelf:(SharedCoreFlexAlign *)alignSelf __attribute__((swift_name("alignSelf(alignSelf:)")));
- (SharedCoreAttr *)alignSelfCenter __attribute__((swift_name("alignSelfCenter()")));
- (SharedCoreAttr *)alignSelfFlexEnd __attribute__((swift_name("alignSelfFlexEnd()")));
- (SharedCoreAttr *)alignSelfFlexStart __attribute__((swift_name("alignSelfFlexStart()")));
- (SharedCoreAttr *)alignSelfStretch __attribute__((swift_name("alignSelfStretch()")));
- (id<SharedCoreIStyleAttr>)animateAnimation:(SharedCoreAnimation *)animation value:(id)value __attribute__((swift_name("animate(animation:value:)")));
- (SharedCoreAttr *)animationAnimation:(SharedCoreAnimation *)animation value:(id)value __attribute__((swift_name("animation(animation:value:)")));
- (id<SharedCoreIStyleAttr>)autoDarkEnableEnable:(BOOL)enable __attribute__((swift_name("autoDarkEnable(enable:)")));
- (SharedCoreAttr *)backgroundColorColor:(SharedCoreColor *)color __attribute__((swift_name("backgroundColor(color:)")));
- (SharedCoreAttr *)backgroundColorHexColor:(int64_t)hexColor __attribute__((swift_name("backgroundColor(hexColor:)")));
- (SharedCoreAttr *)backgroundLinearGradientDirection:(SharedCoreDirection *)direction colorStops:(SharedKotlinArray<SharedCoreColorStop *> *)colorStops __attribute__((swift_name("backgroundLinearGradient(direction:colorStops:)")));
- (void)beginApplyAttrProperty __attribute__((swift_name("beginApplyAttrProperty()")));
- (SharedCoreAttr *)borderBorder:(SharedCoreBorder *)border __attribute__((swift_name("border(border:)")));
- (SharedCoreAttr *)borderRadiusBorderRadius:(SharedCoreBorderRectRadius *)borderRadius __attribute__((swift_name("borderRadius(borderRadius:)")));
- (SharedCoreAttr *)borderRadiusAllBorderRadius:(float)allBorderRadius __attribute__((swift_name("borderRadius(allBorderRadius:)")));
- (SharedCoreAttr *)borderRadiusTopLeft:(float)topLeft topRight:(float)topRight bottomLeft:(float)bottomLeft bottomRight:(float)bottomRight __attribute__((swift_name("borderRadius(topLeft:topRight:bottomLeft:bottomRight:)")));
- (void)bottomPercentage:(SharedCorePercentage *)percentage __attribute__((swift_name("bottom(percentage:)")));
- (SharedCoreAttr *)bottomBottom:(float)bottom __attribute__((swift_name("bottom(bottom:)")));
- (SharedCoreAttr *)boxShadowBoxShadow:(SharedCoreBoxShadow *)boxShadow __attribute__((swift_name("boxShadow(boxShadow:)")));
- (SharedCoreAttr *)boxShadowBoxShadow:(SharedCoreBoxShadow *)boxShadow useShadowPath:(BOOL)useShadowPath __attribute__((swift_name("boxShadow(boxShadow:useShadowPath:)")));
- (void)clipPathBuilder:(void (^ _Nullable)(id<SharedCorePathApi>, SharedFloat *, SharedFloat *))builder __attribute__((swift_name("clipPath(builder:)")));
- (void)consumeTouchDownEnable:(BOOL)enable __attribute__((swift_name("consumeTouchDown(enable:)")));
- (SharedCoreAttr *)cursorType:(NSString *)type __attribute__((swift_name("cursor(type:)")));
- (SharedCoreAttr *)debugNameDebugName:(NSString *)debugName __attribute__((swift_name("debugName(debugName:)")));
- (void)endApplyAttrProperty __attribute__((swift_name("endApplyAttrProperty()")));
- (SharedCoreAttr *)flexFlex:(float)flex __attribute__((swift_name("flex(flex:)")));
- (SharedCoreAttr *)heightHeight:(float)height __attribute__((swift_name("height(height:)")));
- (void)interfaceStyleStyle:(SharedCoreInterfaceStyle *)style __attribute__((swift_name("interfaceStyle(style:)")));
- (void)keepAliveKeepAlive:(BOOL)keepAlive __attribute__((swift_name("keepAlive(keepAlive:)")));
- (void)leftPercentage:(SharedCorePercentage *)percentage __attribute__((swift_name("left(percentage:)")));
- (SharedCoreAttr *)leftLeft:(float)left __attribute__((swift_name("left(left:)")));
- (SharedCoreAttr *)marginAll:(float)all __attribute__((swift_name("margin(all:)")));
- (SharedCoreAttr *)marginTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("margin(top:left:bottom:right:)")));
- (SharedCoreAttr *)marginBottomBottom:(float)bottom __attribute__((swift_name("marginBottom(bottom:)")));
- (SharedCoreAttr *)marginLeftLeft:(float)left __attribute__((swift_name("marginLeft(left:)")));
- (SharedCoreAttr *)marginRightRight:(float)right __attribute__((swift_name("marginRight(right:)")));
- (SharedCoreAttr *)marginTopTop:(float)top __attribute__((swift_name("marginTop(top:)")));
- (SharedCoreAttr *)maxHeightMaxHeight:(float)maxHeight __attribute__((swift_name("maxHeight(maxHeight:)")));
- (SharedCoreAttr *)maxSizeMaxWidth:(float)maxWidth maxHeight:(float)maxHeight __attribute__((swift_name("maxSize(maxWidth:maxHeight:)")));
- (SharedCoreAttr *)maxWidthMaxWidth:(float)maxWidth __attribute__((swift_name("maxWidth(maxWidth:)")));
- (SharedCoreAttr *)minHeightMinHeight:(float)minHeight __attribute__((swift_name("minHeight(minHeight:)")));
- (SharedCoreAttr *)minSizeMinWidth:(float)minWidth minHeight:(float)minHeight __attribute__((swift_name("minSize(minWidth:minHeight:)")));
- (SharedCoreAttr *)minWidthMinWidth:(float)minWidth __attribute__((swift_name("minWidth(minWidth:)")));
- (void)onViewLayoutFrameDidChangedView:(SharedCoreDeclarativeBaseView<id, id> *)view __attribute__((swift_name("onViewLayoutFrameDidChanged(view:)")));
- (SharedCoreAttr *)opacityOpacity:(float)opacity __attribute__((swift_name("opacity(opacity:)")));
- (SharedCoreAttr *)overflowClipChild:(BOOL)clipChild __attribute__((swift_name("overflow(clipChild:)")));
- (SharedCoreAttr *)positionAbsolute __attribute__((swift_name("positionAbsolute()")));
- (SharedCoreAttr *)positionRelative __attribute__((swift_name("positionRelative()")));
- (SharedCoreAttr *)positionTypePositionType:(SharedCoreFlexPositionType *)positionType __attribute__((swift_name("positionType(positionType:)")));
- (void)preventTouchEnable:(BOOL)enable __attribute__((swift_name("preventTouch(enable:)")));
- (void)removePropFrameTaskTaskKey:(NSString *)taskKey __attribute__((swift_name("removePropFrameTask(taskKey:)")));
- (void)rightPercentage:(SharedCorePercentage *)percentage __attribute__((swift_name("right(percentage:)")));
- (SharedCoreAttr *)rightRight:(float)right __attribute__((swift_name("right(right:)")));
- (void)setPropByFrameTaskTaskKey:(NSString *)taskKey frameTask:(void (^)(SharedCoreFrame *))frameTask __attribute__((swift_name("setPropByFrameTask(taskKey:frameTask:)")));
- (SharedCoreAttr *)sizeWidth:(float)width height:(float)height __attribute__((swift_name("size(width:height:)")));
- (void)superTouchEnable:(BOOL)enable __attribute__((swift_name("superTouch(enable:)")));
- (id<SharedCoreIStyleAttr>)testTagTag:(NSString *)tag __attribute__((swift_name("testTag(tag:)")));
- (void)topPercentage:(SharedCorePercentage *)percentage __attribute__((swift_name("top(percentage:)")));
- (SharedCoreAttr *)topTop:(float)top __attribute__((swift_name("top(top:)")));
- (SharedCoreAttr *)touchEnableTouchEnable:(BOOL)touchEnable __attribute__((swift_name("touchEnable(touchEnable:)")));
- (SharedCoreAttr *)transformRotate:(SharedCoreRotate *)rotate __attribute__((swift_name("transform(rotate:)")));
- (SharedCoreAttr *)transformScale:(SharedCoreScale *)scale __attribute__((swift_name("transform(scale:)")));
- (SharedCoreAttr *)transformSkew:(SharedCoreSkew *)skew __attribute__((swift_name("transform(skew:)")));
- (SharedCoreAttr *)transformTranslate:(SharedCoreTranslate *)translate __attribute__((swift_name("transform(translate:)")));
- (SharedCoreAttr *)transformRotate:(SharedCoreRotate *)rotate scale:(SharedCoreScale *)scale translate:(SharedCoreTranslate *)translate anchor:(SharedCoreAnchor *)anchor skew:(SharedCoreSkew *)skew __attribute__((swift_name("transform(rotate:scale:translate:anchor:skew:)")));
- (id<SharedCoreIStyleAttr>)turboDisplayAutoUpdateEnableEnable:(BOOL)enable __attribute__((swift_name("turboDisplayAutoUpdateEnable(enable:)")));
- (void)viewDidRemove __attribute__((swift_name("viewDidRemove()")));
- (SharedCoreAttr *)visibilityVisibility:(BOOL)visibility __attribute__((swift_name("visibility(visibility:)")));
- (SharedCoreAttr *)widthWidth:(float)width __attribute__((swift_name("width(width:)")));
- (SharedCoreAttr *)zIndexZIndex:(int32_t)zIndex useOutline:(BOOL)useOutline __attribute__((swift_name("zIndex(zIndex:useOutline:)")));
@property SharedCoreFlexNode * _Nullable flexNode __attribute__((swift_name("flexNode")));
@property BOOL keepAlive __attribute__((swift_name("keepAlive")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFrame")))
@interface SharedCoreFrame : SharedBase
- (instancetype)initWithX:(float)x y:(float)y width:(float)width height:(float)height __attribute__((swift_name("init(x:y:width:height:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreFrameCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreFrame *)doCopyX:(float)x y:(float)y width:(float)width height:(float)height __attribute__((swift_name("doCopy(x:y:width:height:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isDefaultValue __attribute__((swift_name("isDefaultValue()")));
- (float)maxX __attribute__((swift_name("maxX()")));
- (float)maxY __attribute__((swift_name("maxY()")));
- (float)midX __attribute__((swift_name("midX()")));
- (float)midY __attribute__((swift_name("midY()")));
- (float)minX __attribute__((swift_name("minX()")));
- (float)minY __attribute__((swift_name("minY()")));
- (SharedCoreMutableFrame *)toMutableFrame __attribute__((swift_name("toMutableFrame()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) float height __attribute__((swift_name("height")));
@property (readonly) float width __attribute__((swift_name("width")));
@property (readonly) float x __attribute__((swift_name("x")));
@property (readonly) float y __attribute__((swift_name("y")));
@end

__attribute__((swift_name("CoreIEvent")))
@protocol SharedCoreIEvent
@required
- (SharedCoreRenderView * _Nullable)getRenderView __attribute__((swift_name("getRenderView()")));
- (SharedCoreAbstractBaseView<id, id> * _Nullable)getView __attribute__((swift_name("getView()")));
- (void)doInitPagerId:(NSString *)pagerId viewId:(int32_t)viewId __attribute__((swift_name("doInit(pagerId:viewId:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (BOOL)onFireEventEventName:(NSString *)eventName data:(id _Nullable)data __attribute__((swift_name("onFireEvent(eventName:data:)")));
- (void)onRelativeCoordinatesDidChangedView:(SharedCoreDeclarativeBaseView<id, id> *)view __attribute__((swift_name("onRelativeCoordinatesDidChanged(view:)")));
- (void)onRenderViewDidCreated __attribute__((swift_name("onRenderViewDidCreated()")));
- (void)onRenderViewDidRemoved __attribute__((swift_name("onRenderViewDidRemoved()")));
- (void)onViewDidRemove __attribute__((swift_name("onViewDidRemove()")));
- (void)onViewLayoutFrameDidChangedView:(SharedCoreDeclarativeBaseView<id, id> *)view __attribute__((swift_name("onViewLayoutFrameDidChanged(view:)")));
- (void)registerEventName:(NSString *)eventName eventHandlerFn:(void (^)(id _Nullable))eventHandlerFn __attribute__((swift_name("register(eventName:eventHandlerFn:)")));
- (void)unRegisterEventName:(NSString *)eventName __attribute__((swift_name("unRegister(eventName:)")));
@end

__attribute__((swift_name("CoreBaseEvent")))
@interface SharedCoreBaseEvent : SharedCoreBaseObject <SharedCoreIEvent, SharedCoreIPagerId>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreRenderView * _Nullable)getRenderView __attribute__((swift_name("getRenderView()")));
- (SharedCoreAbstractBaseView<id, id> * _Nullable)getView __attribute__((swift_name("getView()")));
- (void)doInitPagerId:(NSString *)pagerId viewId:(int32_t)viewId __attribute__((swift_name("doInit(pagerId:viewId:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (BOOL)onFireEventEventName:(NSString *)eventName data:(id _Nullable)data __attribute__((swift_name("onFireEvent(eventName:data:)")));
- (void)onViewDidRemove __attribute__((swift_name("onViewDidRemove()")));
- (void)registerEventName:(NSString *)eventName eventHandlerFn:(void (^)(id _Nullable))eventHandlerFn __attribute__((swift_name("register(eventName:eventHandlerFn:)")));
- (void)unRegisterEventName:(NSString *)eventName __attribute__((swift_name("unRegister(eventName:)")));

/**
 * @note This property has protected visibility in Kotlin source and is intended only for use by subclasses.
*/
@property (readonly) SharedMutableDictionary<NSString *, SharedKotlinUnit *(^)(id _Nullable)> *eventMap __attribute__((swift_name("eventMap")));
@property NSString *pagerId __attribute__((swift_name("pagerId")));
@property int32_t viewId __attribute__((swift_name("viewId")));
@end

__attribute__((swift_name("CoreEvent")))
@interface SharedCoreEvent : SharedCoreBaseEvent
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCoreEventCompanion *companion __attribute__((swift_name("companion")));
- (void)animationCompletionHandler:(void (^)(SharedCoreAnimationCompletionParams *))handler __attribute__((swift_name("animationCompletion(handler:)")));
- (void)clickHandler:(void (^)(SharedCoreClickParams *))handler __attribute__((swift_name("click(handler:)")));
- (void)doubleClickHandler:(void (^)(SharedCoreClickParams *))handler __attribute__((swift_name("doubleClick(handler:)")));
- (id<SharedCoreIEvent> _Nullable)getPluginEventPluginName:(NSString *)pluginName __attribute__((swift_name("getPluginEvent(pluginName:)")));
- (void (^ _Nullable)(id _Nullable))handlerWithEventNameEventName:(NSString *)eventName __attribute__((swift_name("handlerWithEventName(eventName:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (void)longPressHandler:(void (^)(SharedCoreLongPressParams *))handler __attribute__((swift_name("longPress(handler:)")));
- (void)mouseEnterHandler:(void (^)(void))handler __attribute__((swift_name("mouseEnter(handler:)")));
- (void)mouseExitHandler:(void (^)(void))handler __attribute__((swift_name("mouseExit(handler:)")));
- (BOOL)onFireEventEventName:(NSString *)eventName data:(id _Nullable)data __attribute__((swift_name("onFireEvent(eventName:data:)")));
- (void)onRelativeCoordinatesDidChangedView:(SharedCoreDeclarativeBaseView<id, id> *)view __attribute__((swift_name("onRelativeCoordinatesDidChanged(view:)")));
- (void)onRenderViewDidCreated __attribute__((swift_name("onRenderViewDidCreated()")));
- (void)onRenderViewDidRemoved __attribute__((swift_name("onRenderViewDidRemoved()")));
- (void)onViewDidRemove __attribute__((swift_name("onViewDidRemove()")));
- (void)onViewLayoutFrameDidChangedView:(SharedCoreDeclarativeBaseView<id, id> *)view __attribute__((swift_name("onViewLayoutFrameDidChanged(view:)")));
- (void)panHandler:(void (^)(SharedCorePanGestureParams *))handler __attribute__((swift_name("pan(handler:)")));
- (void)pinchHandler:(void (^)(SharedCorePinchGestureParams *))handler __attribute__((swift_name("pinch(handler:)")));
- (void)putPluginEventPluginName:(NSString *)pluginName event:(id<SharedCoreIEvent>)event __attribute__((swift_name("putPluginEvent(pluginName:event:)")));
- (void)registerEventName:(NSString *)eventName eventHandlerFn:(void (^)(id _Nullable))eventHandlerFn __attribute__((swift_name("register(eventName:eventHandlerFn:)")));
- (void)registerEventName:(NSString *)eventName eventHandlerFn:(void (^)(id _Nullable))eventHandlerFn isSync:(BOOL)isSync __attribute__((swift_name("register(eventName:eventHandlerFn:isSync:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreViewRef")))
@interface SharedCoreViewRef<T> : SharedBase
- (instancetype)initWithPagerId:(NSString *)pagerId nativeRef:(int32_t)nativeRef __attribute__((swift_name("init(pagerId:nativeRef:)"))) __attribute__((objc_designated_initializer));
@property (readonly) int32_t nativeRef __attribute__((swift_name("nativeRef")));
@property (readonly) NSString *pagerId __attribute__((swift_name("pagerId")));
@property (readonly) T _Nullable view __attribute__((swift_name("view")));
@end

__attribute__((swift_name("CoreModule")))
@interface SharedCoreModule : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCoreModuleCompanion *companion __attribute__((swift_name("companion")));
- (void)asyncToNativeMethodMethodName:(NSString *)methodName data:(SharedCoreJSONObject * _Nullable)data callbackFn:(void (^ _Nullable)(SharedCoreJSONObject * _Nullable))callbackFn __attribute__((swift_name("asyncToNativeMethod(methodName:data:callbackFn:)")));
- (void)asyncToNativeMethodMethodName:(NSString *)methodName args:(SharedKotlinArray<id> *)args callbackFn:(void (^ _Nullable)(id _Nullable))callbackFn __attribute__((swift_name("asyncToNativeMethod(methodName:args:callbackFn:)")));
- (void)asyncToNativeMethodStructuredMethodName:(NSString *)methodName args:(SharedKotlinArray<id> *)args callbackFn:(void (^ _Nullable)(id _Nullable))callbackFn __attribute__((swift_name("asyncToNativeMethodStructured(methodName:args:callbackFn:)")));
- (NSString *)moduleName __attribute__((swift_name("moduleName()")));
- (void)removeCallbackCallbackRef:(NSString *)callbackRef __attribute__((swift_name("removeCallback(callbackRef:)")));
- (NSString *)syncToNativeMethodMethodName:(NSString *)methodName data:(SharedCoreJSONObject * _Nullable)data callbackFn:(void (^ _Nullable)(SharedCoreJSONObject * _Nullable))callbackFn __attribute__((swift_name("syncToNativeMethod(methodName:data:callbackFn:)")));
- (id _Nullable)syncToNativeMethodMethodName:(NSString *)methodName args:(SharedKotlinArray<id> *)args callbackFn:(void (^ _Nullable)(id _Nullable))callbackFn __attribute__((swift_name("syncToNativeMethod(methodName:args:callbackFn:)")));
- (id _Nullable)syncToNativeMethodStructuredMethodName:(NSString *)methodName args:(SharedKotlinArray<id> *)args callbackFn:(void (^ _Nullable)(id _Nullable))callbackFn __attribute__((swift_name("syncToNativeMethodStructured(methodName:args:callbackFn:)")));
- (SharedCoreModuleReturnValue *)toNativeKeepCallbackAlive:(BOOL)keepCallbackAlive methodName:(NSString *)methodName param:(id _Nullable)param callback:(void (^ _Nullable)(SharedCoreJSONObject * _Nullable))callback syncCall:(BOOL)syncCall __attribute__((swift_name("toNative(keepCallbackAlive:methodName:param:callback:syncCall:)")));
- (SharedCoreModuleReturnValue *)toTDFNativeKeepCallbackAlive:(BOOL)keepCallbackAlive methodName:(NSString *)methodName params:(NSArray<id> * _Nullable)params successCallback:(void (^ _Nullable)(id _Nullable))successCallback errorCallback:(void (^ _Nullable)(id _Nullable))errorCallback syncCall:(BOOL)syncCall __attribute__((swift_name("toTDFNative(keepCallbackAlive:methodName:params:successCallback:errorCallback:syncCall:)")));
@property SharedCorePageData * _Nullable pageData __attribute__((swift_name("pageData")));
@property SharedCorePageCreateTrace * _Nullable pageTrace __attribute__((swift_name("pageTrace")));
@property NSString *pagerId __attribute__((swift_name("pagerId")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAbstractBaseViewCompanion")))
@interface SharedCoreAbstractBaseViewCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreAbstractBaseViewCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((swift_name("CoreAbstractJSONObject")))
@interface SharedCoreAbstractJSONObject : SharedBase
- (BOOL)hasName:(NSString *)name __attribute__((swift_name("has(name:)")));
- (NSString * _Nullable)keyAtIndex:(int32_t)index __attribute__((swift_name("keyAt(index:)")));
- (NSSet<NSString *> *)keySet __attribute__((swift_name("keySet()")));
- (id<SharedKotlinIterator>)keys __attribute__((swift_name("keys()")));
- (int32_t)length __attribute__((swift_name("length()")));
- (id _Nullable)optIndex:(int32_t)index __attribute__((swift_name("opt(index:)")));
- (id _Nullable)optName:(NSString *)name __attribute__((swift_name("opt(name:)")));
- (BOOL)optBooleanName:(NSString *)name __attribute__((swift_name("optBoolean(name:)")));
- (BOOL)optBooleanName:(NSString *)name fallback:(BOOL)fallback __attribute__((swift_name("optBoolean(name:fallback:)")));
- (double)optDoubleName:(NSString *)name __attribute__((swift_name("optDouble(name:)")));
- (double)optDoubleName:(NSString *)name fallback:(double)fallback __attribute__((swift_name("optDouble(name:fallback:)")));
- (int32_t)optIntName:(NSString *)name __attribute__((swift_name("optInt(name:)")));
- (int32_t)optIntName:(NSString *)name fallback:(int32_t)fallback __attribute__((swift_name("optInt(name:fallback:)")));
- (SharedCoreJSONArray * _Nullable)optJSONArrayName:(NSString *)name __attribute__((swift_name("optJSONArray(name:)")));
- (SharedCoreJSONObject * _Nullable)optJSONObjectName:(NSString *)name __attribute__((swift_name("optJSONObject(name:)")));
- (int64_t)optLongName:(NSString *)name __attribute__((swift_name("optLong(name:)")));
- (int64_t)optLongName:(NSString *)name fallback:(int64_t)fallback __attribute__((swift_name("optLong(name:fallback:)")));
- (NSString *)optStringName:(NSString *)name __attribute__((swift_name("optString(name:)")));
- (NSString *)optStringName:(NSString *)name fallback:(NSString *)fallback __attribute__((swift_name("optString(name:fallback:)")));
- (SharedCoreJSONObject *)putName:(NSString *)name value:(id _Nullable)value __attribute__((swift_name("put(name:value:)")));
- (SharedCoreJSONObject *)putName:(NSString *)name value_:(BOOL)value __attribute__((swift_name("put(name:value_:)")));
- (SharedCoreJSONObject *)putName:(NSString *)name value__:(double)value __attribute__((swift_name("put(name:value__:)")));
- (SharedCoreJSONObject *)putName:(NSString *)name value___:(int32_t)value __attribute__((swift_name("put(name:value___:)")));
- (SharedCoreJSONObject *)putName:(NSString *)name value____:(int64_t)value __attribute__((swift_name("put(name:value____:)")));
- (SharedMutableDictionary<NSString *, id> *)toMap __attribute__((swift_name("toMap()")));
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BOOL)writeToStringer:(SharedCoreJSONStringer *)stringer error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("writeTo(stringer:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONObject")))
@interface SharedCoreJSONObject : SharedCoreAbstractJSONObject
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithJsonTokener:(SharedCoreJSONTokener *)jsonTokener error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(jsonTokener:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithJson:(NSString *)json error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(json:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreJSONObjectCompanion *companion __attribute__((swift_name("companion")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexNode")))
@interface SharedCoreFlexNode : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCoreFlexNodeCompanion *companion __attribute__((swift_name("companion")));
- (void)addChildAtChild:(SharedCoreFlexNode *)child index:(int32_t)index __attribute__((swift_name("addChildAt(child:index:)")));
- (void)calculateLayoutLayoutContext:(SharedCoreFlexLayoutContext * _Nullable)layoutContext __attribute__((swift_name("calculateLayout(layoutContext:)")));
- (void)clearChild __attribute__((swift_name("clearChild()")));
- (float)getBorderSpacingType:(SharedCoreStyleSpaceType *)spacingType __attribute__((swift_name("getBorder(spacingType:)")));
- (SharedCoreFlexNode * _Nullable)getChildAtIndex:(int32_t)index __attribute__((swift_name("getChildAt(index:)")));
- (float)getMarginSpacingType:(SharedCoreStyleSpaceType *)spacingType __attribute__((swift_name("getMargin(spacingType:)")));
- (float)getPaddingSpacingType:(SharedCoreStyleSpaceType *)spacingType __attribute__((swift_name("getPadding(spacingType:)")));
- (float)getStyleBorderWithFallbackSpacingType:(SharedCoreStyleSpaceType *)spacingType padding:(SharedCoreStyleSpaceType *)padding __attribute__((swift_name("getStyleBorderWithFallback(spacingType:padding:)")));
- (float)getStyleMarginWithFallbackSpacingType:(SharedCoreStyleSpaceType *)spacingType padding:(SharedCoreStyleSpaceType *)padding __attribute__((swift_name("getStyleMarginWithFallback(spacingType:padding:)")));
- (float)getStylePaddingWithFallbackSpacingType:(SharedCoreStyleSpaceType *)spacingType padding:(SharedCoreStyleSpaceType *)padding __attribute__((swift_name("getStylePaddingWithFallback(spacingType:padding:)")));
- (int32_t)indexOfChild:(SharedCoreFlexNode *)child __attribute__((swift_name("indexOf(child:)")));
- (void)markDirty __attribute__((swift_name("markDirty()")));
- (void)markDisable __attribute__((swift_name("markDisable()")));
- (void)markEnable __attribute__((swift_name("markEnable()")));
- (void)markNotDirty __attribute__((swift_name("markNotDirty()")));
- (SharedCoreMeasureOutput *)measureMeasureOutput:(SharedCoreMeasureOutput *)measureOutput width:(float)width __attribute__((swift_name("measure(measureOutput:width:)")));
- (void)onlyAddChildChild:(SharedCoreFlexNode *)child __attribute__((swift_name("onlyAddChild(child:)")));
- (void)onlyClearChildren __attribute__((swift_name("onlyClearChildren()")));
- (SharedCoreFlexNode * _Nullable)removeChildAtIndex:(int32_t)index __attribute__((swift_name("removeChildAt(index:)")));
- (void)resetLayout __attribute__((swift_name("resetLayout()")));
- (void)setBorderSpacingType:(SharedCoreStyleSpaceType *)spacingType value:(float)value __attribute__((swift_name("setBorder(spacingType:value:)")));
- (void)setMarginSpacingType:(SharedCoreStyleSpaceType *)spacingType value:(float)value __attribute__((swift_name("setMargin(spacingType:value:)")));
- (void)setPaddingSpacingType:(SharedCoreStyleSpaceType *)spacingType value:(float)value __attribute__((swift_name("setPadding(spacingType:value:)")));
- (void)setStylePositionPositionType:(SharedCoreFlexLayoutPositionType *)positionType value:(float)value __attribute__((swift_name("setStylePosition(positionType:value:)")));
- (void)updateLayoutFrameNewFrame:(SharedCoreFrame *)newFrame __attribute__((swift_name("updateLayoutFrame(newFrame:)")));
- (void)updateLayoutUsingLast __attribute__((swift_name("updateLayoutUsingLast()")));
@property SharedCoreFlexAlign *alignContent __attribute__((swift_name("alignContent")));
@property SharedCoreFlexAlign *alignItems __attribute__((swift_name("alignItems")));
@property SharedCoreFlexAlign *alignSelf __attribute__((swift_name("alignSelf")));
@property (readonly) int32_t childCount __attribute__((swift_name("childCount")));
@property float flex __attribute__((swift_name("flex")));
@property SharedCoreFlexDirection *flexDirection __attribute__((swift_name("flexDirection")));
@property SharedCoreFlexLayoutDirection *flexLayoutDirection __attribute__((swift_name("flexLayoutDirection")));
@property SharedCoreFlexWrap *flexWrap __attribute__((swift_name("flexWrap")));
@property (readonly) BOOL isDirty __attribute__((swift_name("isDirty")));
@property (readonly) BOOL isShow __attribute__((swift_name("isShow")));
@property SharedCoreFlexJustifyContent *justifyContent __attribute__((swift_name("justifyContent")));
@property float lastLayoutHeight __attribute__((swift_name("lastLayoutHeight")));
@property float lastLayoutWidth __attribute__((swift_name("lastLayoutWidth")));
@property float lastParentMaxWith __attribute__((swift_name("lastParentMaxWith")));
@property SharedCoreFrame *layoutFrame __attribute__((swift_name("layoutFrame")));
@property void (^ _Nullable layoutFrameDidChangedCallback)(void) __attribute__((swift_name("layoutFrameDidChangedCallback")));
@property float layoutHeight __attribute__((swift_name("layoutHeight")));
@property float layoutWidth __attribute__((swift_name("layoutWidth")));
@property (readonly) float layoutX __attribute__((swift_name("layoutX")));
@property (readonly) float layoutY __attribute__((swift_name("layoutY")));
@property int32_t lineIndex __attribute__((swift_name("lineIndex")));
@property id<SharedCoreMeasureFunction> _Nullable measureFunction __attribute__((swift_name("measureFunction")));
@property SharedCoreFlexNode * _Nullable nextAbsoluteChild __attribute__((swift_name("nextAbsoluteChild")));
@property SharedCoreFlexNode * _Nullable nextFlexChild __attribute__((swift_name("nextFlexChild")));
@property SharedCoreFlexNode * _Nullable nextMinHeightChild __attribute__((swift_name("nextMinHeightChild")));
@property SharedCoreFlexNode * _Nullable parent __attribute__((swift_name("parent")));
@property SharedCoreFlexPositionType *positionType __attribute__((swift_name("positionType")));
@property void (^ _Nullable setNeedDirtyCallback)(void) __attribute__((swift_name("setNeedDirtyCallback")));
@property SharedCoreFlexLayoutDirection *styleDirection __attribute__((swift_name("styleDirection")));
@property float styleHeight __attribute__((swift_name("styleHeight")));
@property float styleMaxHeight __attribute__((swift_name("styleMaxHeight")));
@property float styleMaxWidth __attribute__((swift_name("styleMaxWidth")));
@property float styleMinHeight __attribute__((swift_name("styleMinHeight")));
@property float styleMinWidth __attribute__((swift_name("styleMinWidth")));
@property float styleWidth __attribute__((swift_name("styleWidth")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreRenderView")))
@interface SharedCoreRenderView : SharedBase
- (instancetype)initWithPagerId:(NSString *)pagerId viewRef:(int32_t)viewRef viewName:(NSString *)viewName __attribute__((swift_name("init(pagerId:viewRef:viewName:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreRenderViewCompanion *companion __attribute__((swift_name("companion")));
- (void)callMethodMethodName:(NSString *)methodName params:(NSString * _Nullable)params callback:(void (^ _Nullable)(SharedCoreJSONObject * _Nullable))callback __attribute__((swift_name("callMethod(methodName:params:callback:)")));
- (void)insertSubRenderViewSubViewRef:(int32_t)subViewRef index:(int32_t)index __attribute__((swift_name("insertSubRenderView(subViewRef:index:)")));
- (void)insertToRootView __attribute__((swift_name("insertToRootView()")));
- (void)removeFromParentRenderView __attribute__((swift_name("removeFromParentRenderView()")));
- (void)setEventEventName:(NSString *)eventName sync:(int32_t)sync __attribute__((swift_name("setEvent(eventName:sync:)")));
- (void)setFrameX:(float)x y:(float)y width:(float)width height:(float)height __attribute__((swift_name("setFrame(x:y:width:height:)")));
- (void)setPropKey:(NSString *)key value:(id)value __attribute__((swift_name("setProp(key:value:)")));
- (void)setShadow __attribute__((swift_name("setShadow()")));
@property SharedCoreFrame *currentFrame __attribute__((swift_name("currentFrame")));
@property (readonly) BOOL didLayout __attribute__((swift_name("didLayout")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreMutableFrame")))
@interface SharedCoreMutableFrame : SharedBase
- (instancetype)initWithX:(float)x y:(float)y width:(float)width height:(float)height __attribute__((swift_name("init(x:y:width:height:)"))) __attribute__((objc_designated_initializer));
- (SharedCoreFrame *)toFrame __attribute__((swift_name("toFrame()")));
@property float height __attribute__((swift_name("height")));
@property float width __attribute__((swift_name("width")));
@property float x __attribute__((swift_name("x")));
@property float y __attribute__((swift_name("y")));
@end

__attribute__((swift_name("KotlinComparable")))
@protocol SharedKotlinComparable
@required
- (int32_t)compareToOther:(id _Nullable)other __attribute__((swift_name("compareTo(other:)")));
@end

__attribute__((swift_name("KotlinEnum")))
@interface SharedKotlinEnum<E> : SharedBase <SharedKotlinComparable>
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedKotlinEnumCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(E)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t ordinal __attribute__((swift_name("ordinal")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreDeclarativeBaseViewImageType")))
@interface SharedCoreDeclarativeBaseViewImageType : SharedKotlinEnum<SharedCoreDeclarativeBaseViewImageType *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreDeclarativeBaseViewImageType *cacheKey __attribute__((swift_name("cacheKey")));
@property (class, readonly) SharedCoreDeclarativeBaseViewImageType *dataUri __attribute__((swift_name("dataUri")));
@property (class, readonly) SharedCoreDeclarativeBaseViewImageType *file __attribute__((swift_name("file")));
+ (SharedKotlinArray<SharedCoreDeclarativeBaseViewImageType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreDeclarativeBaseViewImageType *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageData")))
@interface SharedCorePageData : SharedBase
- (instancetype)initWithScope:(id<SharedCorePagerScope>)scope __attribute__((swift_name("init(scope:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCorePageDataCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)hasFeatureKey:(NSString *)key __attribute__((swift_name("hasFeature(key:)")));
- (void)doInitPageData:(SharedCoreJSONObject *)pageData __attribute__((swift_name("doInit(pageData:)")));
- (BOOL)isDebug __attribute__((swift_name("isDebug()")));
@property (readonly) float activityHeight __attribute__((swift_name("activityHeight")));
@property (readonly) float activityWidth __attribute__((swift_name("activityWidth")));
@property (readonly) float androidBottomBavBarHeight __attribute__((swift_name("androidBottomBavBarHeight")));
@property (readonly) NSString *appVersion __attribute__((swift_name("appVersion")));
@property (readonly) NSString *customFirstScreenTag __attribute__((swift_name("customFirstScreenTag")));
@property (readonly) float density __attribute__((swift_name("density")));
@property (readonly) float deviceHeight __attribute__((swift_name("deviceHeight")));
@property (readonly) float deviceWidth __attribute__((swift_name("deviceWidth")));
@property (readonly) SharedCoreHingeStatus *hingeStatus __attribute__((swift_name("hingeStatus")));
@property (readonly) BOOL isAccessibilityRunning __attribute__((swift_name("isAccessibilityRunning")));
@property (readonly) BOOL isAndroid __attribute__((swift_name("isAndroid")));
@property (readonly) BOOL isIOS __attribute__((swift_name("isIOS")));
@property (readonly) BOOL isIphoneX __attribute__((swift_name("isIphoneX")));
@property (readonly) BOOL isMacOS __attribute__((swift_name("isMacOS")));
@property (readonly) BOOL isMiniApp __attribute__((swift_name("isMiniApp")));
@property (readonly) BOOL isOhOs __attribute__((swift_name("isOhOs")));
@property (readonly) BOOL isWeb __attribute__((swift_name("isWeb")));
@property (readonly) int32_t nativeBuild __attribute__((swift_name("nativeBuild")));
@property (readonly) float navigationBarHeight __attribute__((swift_name("navigationBarHeight")));
@property (readonly) NSString *osVersion __attribute__((swift_name("osVersion")));
@property float pageViewHeight __attribute__((swift_name("pageViewHeight")));
@property float pageViewWidth __attribute__((swift_name("pageViewWidth")));
@property (readonly) SharedCoreJSONObject *params __attribute__((swift_name("params")));
@property (readonly) NSString *platform __attribute__((swift_name("platform")));
@property (readonly) NSArray<SharedCoreReservedRegion *> *reservedRegions __attribute__((swift_name("reservedRegions")));
@property SharedCoreEdgeInsets *safeAreaInsets __attribute__((swift_name("safeAreaInsets")));
@property (readonly) float statusBarHeight __attribute__((swift_name("statusBarHeight")));
@end

__attribute__((swift_name("CoreIPagerEventObserver")))
@protocol SharedCoreIPagerEventObserver
@required
- (void)onPagerEventPagerEvent:(NSString *)pagerEvent eventData:(SharedCoreJSONObject *)eventData __attribute__((swift_name("onPagerEvent(pagerEvent:eventData:)")));
@end

__attribute__((swift_name("CoreIPagerLayoutEventObserver")))
@protocol SharedCoreIPagerLayoutEventObserver
@required
- (void)onPagerCalculateLayoutFinish __attribute__((swift_name("onPagerCalculateLayoutFinish()")));
- (void)onPagerDidLayout __attribute__((swift_name("onPagerDidLayout()")));
- (void)onPagerWillCalculateLayoutFinish __attribute__((swift_name("onPagerWillCalculateLayoutFinish()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageCreateTrace")))
@interface SharedCorePageCreateTrace : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCorePageCreateTraceCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)dump __attribute__((swift_name("dump()")));
- (void)onBuildEndNodeCount:(int32_t)nodeCount __attribute__((swift_name("onBuildEnd(nodeCount:)")));
- (void)onBuildStart __attribute__((swift_name("onBuildStart()")));
- (void)onCreateEnd __attribute__((swift_name("onCreateEnd()")));
- (void)onCreateStart __attribute__((swift_name("onCreateStart()")));
- (void)onLayoutEnd __attribute__((swift_name("onLayoutEnd()")));
- (void)onLayoutStart __attribute__((swift_name("onLayoutStart()")));
- (void)onNewPageEnd __attribute__((swift_name("onNewPageEnd()")));
- (void)onNewPageStart __attribute__((swift_name("onNewPageStart()")));
@property SharedCorePageEventTrace * _Nullable pageEventTrace __attribute__((swift_name("pageEventTrace")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnimationManager")))
@interface SharedCoreAnimationManager : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)clearAnimationsViewRef:(int32_t)viewRef __attribute__((swift_name("clearAnimations(viewRef:)")));
- (SharedCoreAnimation * _Nullable)currentLayoutAnimationViewRef:(int32_t)viewRef __attribute__((swift_name("currentLayoutAnimation(viewRef:)")));
- (void)destroy __attribute__((swift_name("destroy()")));
- (void)didEndAnimationViewRef:(int32_t)viewRef __attribute__((swift_name("didEndAnimation(viewRef:)")));
- (void)setAnimationPropertyKey:(NSString *)propertyKey viewRef:(int32_t)viewRef animation:(SharedCoreAnimation *)animation makeDirty:(BOOL)makeDirty __attribute__((swift_name("setAnimation(propertyKey:viewRef:animation:makeDirty:)")));
- (void)willBeginAnimationViewRef:(int32_t)viewRef trigger:(void (^)(SharedCoreAnimation * _Nullable))trigger __attribute__((swift_name("willBeginAnimation(viewRef:trigger:)")));
@end

__attribute__((swift_name("CoreCoroutineScope")))
@protocol SharedCoreCoroutineScope
@required
@property (readonly) id<SharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreLifecycleScope")))
@interface SharedCoreLifecycleScope : SharedBase <SharedCoreCoroutineScope>
- (instancetype)initWithPagerScope:(id<SharedCorePagerScope>)pagerScope __attribute__((swift_name("init(pagerScope:)"))) __attribute__((objc_designated_initializer));
@property (readonly) id<SharedKotlinCoroutineContext> coroutineContext __attribute__((swift_name("coroutineContext")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageLayoutTracer")))
@interface SharedCorePageLayoutTracer : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCorePageLayoutTracerCompanion *companion __attribute__((swift_name("companion")));
- (void)layoutFinishIsDirty:(BOOL)isDirty __attribute__((swift_name("layoutFinish(isDirty:)")));
- (void)layoutStart __attribute__((swift_name("layoutStart()")));
- (BOOL)needLogLayout __attribute__((swift_name("needLogLayout()")));
- (void)shadowCalculateFinish __attribute__((swift_name("shadowCalculateFinish()")));
- (void)shadowCalculateStart __attribute__((swift_name("shadowCalculateStart()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePager.Companion")))
@interface SharedCorePagerCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePagerCompanion *shared __attribute__((swift_name("shared")));
- (void)verifyFailedHandler:(void (^)(SharedKotlinRuntimeException *))handler __attribute__((swift_name("verifyFailed(handler:)")));
@property (readonly) NSString *DENSITY_INFO __attribute__((swift_name("DENSITY_INFO")));
@property (readonly) NSString *DENSITY_INFO_KEY_NEW_DENSITY __attribute__((swift_name("DENSITY_INFO_KEY_NEW_DENSITY")));
@property (readonly) NSString *HEIGHT __attribute__((swift_name("HEIGHT")));
@property (readonly) NSString *PAGER_EVENT_CONFIGURATION_DID_CHANGED __attribute__((swift_name("PAGER_EVENT_CONFIGURATION_DID_CHANGED")));
@property (readonly) NSString *PAGER_EVENT_DID_APPEAR __attribute__((swift_name("PAGER_EVENT_DID_APPEAR")));
@property (readonly) NSString *PAGER_EVENT_DID_DISAPPEAR __attribute__((swift_name("PAGER_EVENT_DID_DISAPPEAR")));
@property (readonly) NSString *PAGER_EVENT_FIRST_FRAME_PAINT __attribute__((swift_name("PAGER_EVENT_FIRST_FRAME_PAINT")));
@property (readonly) NSString *PAGER_EVENT_INIT_LAYER_READ_CACHE_FINISH __attribute__((swift_name("PAGER_EVENT_INIT_LAYER_READ_CACHE_FINISH")));
@property (readonly) NSString *PAGER_EVENT_INIT_LAYER_READ_CACHE_START __attribute__((swift_name("PAGER_EVENT_INIT_LAYER_READ_CACHE_START")));
@property (readonly) NSString *PAGER_EVENT_INIT_LAYER_REAL_VIEW_TAKE_OVER_FINISH __attribute__((swift_name("PAGER_EVENT_INIT_LAYER_REAL_VIEW_TAKE_OVER_FINISH")));
@property (readonly) NSString *PAGER_EVENT_INIT_LAYER_REAL_VIEW_TAKE_OVER_START __attribute__((swift_name("PAGER_EVENT_INIT_LAYER_REAL_VIEW_TAKE_OVER_START")));
@property (readonly) NSString *PAGER_EVENT_INIT_LAYER_RENDER_CACHE_FINISH __attribute__((swift_name("PAGER_EVENT_INIT_LAYER_RENDER_CACHE_FINISH")));
@property (readonly) NSString *PAGER_EVENT_INIT_LAYER_RENDER_CACHE_START __attribute__((swift_name("PAGER_EVENT_INIT_LAYER_RENDER_CACHE_START")));
@property (readonly) NSString *PAGER_EVENT_ON_BACK_PRESSED __attribute__((swift_name("PAGER_EVENT_ON_BACK_PRESSED")));
@property (readonly) NSString *PAGER_EVENT_ON_FONT_LOADED __attribute__((swift_name("PAGER_EVENT_ON_FONT_LOADED")));
@property (readonly) NSString *PAGER_EVENT_ROOT_VIEW_SIZE_CHANGED __attribute__((swift_name("PAGER_EVENT_ROOT_VIEW_SIZE_CHANGED")));
@property (readonly) NSString *PAGER_EVENT_SET_NEED_LAYOUT __attribute__((swift_name("PAGER_EVENT_SET_NEED_LAYOUT")));
@property (readonly) NSString *PAGER_EVENT_THEME_DID_CHANGED __attribute__((swift_name("PAGER_EVENT_THEME_DID_CHANGED")));
@property (readonly) NSString *PAGER_EVENT_WILL_DESTROY __attribute__((swift_name("PAGER_EVENT_WILL_DESTROY")));
@property (readonly) NSString *PAGER_EVENT_WINDOW_SIZE_CHANGED __attribute__((swift_name("PAGER_EVENT_WINDOW_SIZE_CHANGED")));
@property (readonly) NSString *SAFE_AREA_INSETS __attribute__((swift_name("SAFE_AREA_INSETS")));
@property BOOL VERIFY_REACTIVE_OBSERVER __attribute__((swift_name("VERIFY_REACTIVE_OBSERVER")));
@property BOOL VERIFY_THREAD __attribute__((swift_name("VERIFY_THREAD")));
@property (readonly) NSString *WIDTH __attribute__((swift_name("WIDTH")));
@end

__attribute__((swift_name("CoreIContainerLayoutAttr")))
@protocol SharedCoreIContainerLayoutAttr <SharedCoreILayoutAttr>
@required
- (id<SharedCoreIContainerLayoutAttr>)alignItemsAlignItems:(SharedCoreFlexAlign *)alignItems __attribute__((swift_name("alignItems(alignItems:)")));
- (id<SharedCoreIContainerLayoutAttr>)flexDirectionFlexDirection:(SharedCoreFlexDirection *)flexDirection __attribute__((swift_name("flexDirection(flexDirection:)")));
- (id<SharedCoreIContainerLayoutAttr>)flexWrapFlexWrap:(SharedCoreFlexWrap *)flexWrap __attribute__((swift_name("flexWrap(flexWrap:)")));
- (id<SharedCoreIContainerLayoutAttr>)justifyContentJustifyContent:(SharedCoreFlexJustifyContent *)justifyContent __attribute__((swift_name("justifyContent(justifyContent:)")));
- (id<SharedCoreIContainerLayoutAttr>)paddingTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("padding(top:left:bottom:right:)")));
@end

__attribute__((swift_name("CoreIEventCaptureAttr")))
@protocol SharedCoreIEventCaptureAttr
@required
- (void)captureRule:(SharedKotlinArray<SharedCoreCaptureRule *> *)rule __attribute__((swift_name("capture(rule:)")));
@end

__attribute__((swift_name("CoreContainerAttr")))
@interface SharedCoreContainerAttr : SharedCoreAttr <SharedCoreIContainerLayoutAttr, SharedCoreIEventCaptureAttr>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (SharedCoreContainerAttr *)alignItemsAlignItems:(SharedCoreFlexAlign *)alignItems __attribute__((swift_name("alignItems(alignItems:)")));
- (SharedCoreContainerAttr *)alignItemsCenter __attribute__((swift_name("alignItemsCenter()")));
- (SharedCoreContainerAttr *)alignItemsFlexEnd __attribute__((swift_name("alignItemsFlexEnd()")));
- (SharedCoreContainerAttr *)alignItemsFlexStart __attribute__((swift_name("alignItemsFlexStart()")));
- (SharedCoreContainerAttr *)alignItemsStretch __attribute__((swift_name("alignItemsStretch()")));
- (SharedCoreContainerAttr *)allCenter __attribute__((swift_name("allCenter()")));
- (void)captureRule:(SharedKotlinArray<SharedCoreCaptureRule *> *)rule __attribute__((swift_name("capture(rule:)")));
- (SharedCoreContainerAttr *)flexDirectionFlexDirection:(SharedCoreFlexDirection *)flexDirection __attribute__((swift_name("flexDirection(flexDirection:)")));
- (SharedCoreContainerAttr *)flexDirectionColumn __attribute__((swift_name("flexDirectionColumn()")));
- (SharedCoreContainerAttr *)flexDirectionRow __attribute__((swift_name("flexDirectionRow()")));
- (SharedCoreContainerAttr *)flexWrapFlexWrap:(SharedCoreFlexWrap *)flexWrap __attribute__((swift_name("flexWrap(flexWrap:)")));
- (SharedCoreContainerAttr *)flexWrapNoWrap __attribute__((swift_name("flexWrapNoWrap()")));
- (SharedCoreContainerAttr *)flexWrapWrap __attribute__((swift_name("flexWrapWrap()")));
- (SharedCoreContainerAttr *)forceRenderViewSelf __attribute__((swift_name("forceRenderViewSelf()")));
- (SharedCoreContainerAttr *)forceRenderViewSubtree __attribute__((swift_name("forceRenderViewSubtree()")));
- (SharedCoreContainerAttr *)glassEffectContainerIOSSpacing:(float)spacing __attribute__((swift_name("glassEffectContainerIOS(spacing:)")));
- (SharedCoreContainerAttr *)glassEffectIOSEnable:(BOOL)enable interactive:(SharedBoolean * _Nullable)interactive tintColor:(SharedCoreColor * _Nullable)tintColor style:(SharedCoreGlassEffectStyle * _Nullable)style __attribute__((swift_name("glassEffectIOS(enable:interactive:tintColor:style:)")));
- (SharedCoreContainerAttr *)justifyContentJustifyContent:(SharedCoreFlexJustifyContent *)justifyContent __attribute__((swift_name("justifyContent(justifyContent:)")));
- (SharedCoreContainerAttr *)justifyContentCenter __attribute__((swift_name("justifyContentCenter()")));
- (SharedCoreContainerAttr *)justifyContentFlexEnd __attribute__((swift_name("justifyContentFlexEnd()")));
- (SharedCoreContainerAttr *)justifyContentFlexStart __attribute__((swift_name("justifyContentFlexStart()")));
- (SharedCoreContainerAttr *)justifyContentSpaceAround __attribute__((swift_name("justifyContentSpaceAround()")));
- (SharedCoreContainerAttr *)justifyContentSpaceBetween __attribute__((swift_name("justifyContentSpaceBetween()")));
- (SharedCoreContainerAttr *)justifyContentSpaceEvenly __attribute__((swift_name("justifyContentSpaceEvenly()")));
- (SharedCoreContainerAttr *)paddingAll:(float)all __attribute__((swift_name("padding(all:)")));
- (SharedCoreContainerAttr *)paddingTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("padding(top:left:bottom:right:)")));
- (SharedCoreContainerAttr *)paddingBottomBottom:(float)bottom __attribute__((swift_name("paddingBottom(bottom:)")));
- (SharedCoreContainerAttr *)paddingLeftLeft:(float)left __attribute__((swift_name("paddingLeft(left:)")));
- (SharedCoreContainerAttr *)paddingRightRight:(float)right __attribute__((swift_name("paddingRight(right:)")));
- (SharedCoreContainerAttr *)paddingTopTop:(float)top __attribute__((swift_name("paddingTop(top:)")));
@end

__attribute__((swift_name("CoreComposeAttr")))
@interface SharedCoreComposeAttr : SharedCoreContainerAttr
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@end

__attribute__((swift_name("CoreComposeEvent")))
@interface SharedCoreComposeEvent : SharedCoreEvent
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)clickHandler:(void (^)(SharedCoreClickParams *))handler __attribute__((swift_name("click(handler:)")));
- (BOOL)onFireEventEventName:(NSString *)eventName data:(id _Nullable)data __attribute__((swift_name("onFireEvent(eventName:data:)")));
- (void)onViewDidRemove __attribute__((swift_name("onViewDidRemove()")));
- (void)registerEventEventName:(NSString *)eventName handlerFn:(void (^)(id _Nullable))handlerFn __attribute__((swift_name("registerEvent(eventName:handlerFn:)")));
@end

__attribute__((swift_name("CoreBackPressHandler")))
@interface SharedCoreBackPressHandler : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)addCallbackOnBackPressedCallback:(SharedCoreBackPressCallback *)onBackPressedCallback __attribute__((swift_name("addCallback(onBackPressedCallback:)")));
- (BOOL)containsCallbackOnBackPressedCallback:(SharedCoreBackPressCallback *)onBackPressedCallback __attribute__((swift_name("containsCallback(onBackPressedCallback:)")));
- (void)dispatchOnBackEvent __attribute__((swift_name("dispatchOnBackEvent()")));
- (void)removeCallbackOnBackPressedCallback:(SharedCoreBackPressCallback *)onBackPressedCallback __attribute__((swift_name("removeCallback(onBackPressedCallback:)")));
@end

__attribute__((swift_name("CoreIModuleCreator")))
@protocol SharedCoreIModuleCreator
@required
- (SharedCoreModule *)createModule __attribute__((swift_name("createModule()")));
@end

__attribute__((swift_name("CoreIViewCreator")))
@protocol SharedCoreIViewCreator
@required
- (SharedCoreDeclarativeBaseView<id, id> *)createView __attribute__((swift_name("createView()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnimation.Companion")))
@interface SharedCoreAnimationCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreAnimationCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreAnimation *)easeInDurationS:(float)durationS key:(NSString *)key __attribute__((swift_name("easeIn(durationS:key:)")));
- (SharedCoreAnimation *)easeInOutDurationS:(float)durationS key:(NSString *)key __attribute__((swift_name("easeInOut(durationS:key:)")));
- (SharedCoreAnimation *)easeOutDurationS:(float)durationS key:(NSString *)key __attribute__((swift_name("easeOut(durationS:key:)")));
- (SharedCoreAnimation *)keyboardDurationS:(float)durationS curve:(int32_t)curve key:(NSString *)key __attribute__((swift_name("keyboard(durationS:curve:key:)")));
- (SharedCoreAnimation *)linearDurationS:(float)durationS key:(NSString *)key __attribute__((swift_name("linear(durationS:key:)")));
- (SharedCoreAnimation *)springEaseInDurationS:(float)durationS damping:(float)damping velocity:(float)velocity key:(NSString *)key __attribute__((swift_name("springEaseIn(durationS:damping:velocity:key:)")));
- (SharedCoreAnimation *)springEaseInOutDurationS:(float)durationS damping:(float)damping velocity:(float)velocity key:(NSString *)key __attribute__((swift_name("springEaseInOut(durationS:damping:velocity:key:)")));
- (SharedCoreAnimation *)springEaseOutDurationS:(float)durationS damping:(float)damping velocity:(float)velocity key:(NSString *)key __attribute__((swift_name("springEaseOut(durationS:damping:velocity:key:)")));
- (SharedCoreAnimation *)springLinearDurationS:(float)durationS damping:(float)damping velocity:(float)velocity key:(NSString *)key __attribute__((swift_name("springLinear(durationS:damping:velocity:key:)")));
@property (readonly) int32_t DEFAULT_KEYBOARD_CURVE __attribute__((swift_name("DEFAULT_KEYBOARD_CURVE")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAccessibilityRole")))
@interface SharedCoreAccessibilityRole : SharedKotlinEnum<SharedCoreAccessibilityRole *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreAccessibilityRole *none __attribute__((swift_name("none")));
@property (class, readonly) SharedCoreAccessibilityRole *button __attribute__((swift_name("button")));
@property (class, readonly) SharedCoreAccessibilityRole *search __attribute__((swift_name("search")));
@property (class, readonly) SharedCoreAccessibilityRole *text __attribute__((swift_name("text")));
@property (class, readonly) SharedCoreAccessibilityRole *image __attribute__((swift_name("image")));
@property (class, readonly) SharedCoreAccessibilityRole *checkbox __attribute__((swift_name("checkbox")));
+ (SharedKotlinArray<SharedCoreAccessibilityRole *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreAccessibilityRole *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *roleName __attribute__((swift_name("roleName")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreColor")))
@interface SharedCoreColor : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithArgbInt:(int32_t)argbInt __attribute__((swift_name("init(argbInt:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithHexColor:(int64_t)hexColor __attribute__((swift_name("init(hexColor:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithColorString:(NSString *)colorString __attribute__((swift_name("init(colorString:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithHexColor:(int64_t)hexColor alpha01:(float)alpha01 __attribute__((swift_name("init(hexColor:alpha01:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithRed255:(int32_t)red255 green255:(int32_t)green255 blue255:(int32_t)blue255 alpha01:(float)alpha01 __attribute__((swift_name("init(red255:green255:blue255:alpha01:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreColorCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreColor *)opacityOpacity:(float)opacity __attribute__((swift_name("opacity(opacity:)")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t hexColor __attribute__((swift_name("hexColor")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreDirection")))
@interface SharedCoreDirection : SharedKotlinEnum<SharedCoreDirection *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreDirection *toTop __attribute__((swift_name("toTop")));
@property (class, readonly) SharedCoreDirection *toBottom __attribute__((swift_name("toBottom")));
@property (class, readonly) SharedCoreDirection *toLeft __attribute__((swift_name("toLeft")));
@property (class, readonly) SharedCoreDirection *toRight __attribute__((swift_name("toRight")));
@property (class, readonly) SharedCoreDirection *toTopLeft __attribute__((swift_name("toTopLeft")));
@property (class, readonly) SharedCoreDirection *toTopRight __attribute__((swift_name("toTopRight")));
@property (class, readonly) SharedCoreDirection *toBottomLeft __attribute__((swift_name("toBottomLeft")));
@property (class, readonly) SharedCoreDirection *toBottomRight __attribute__((swift_name("toBottomRight")));
+ (SharedKotlinArray<SharedCoreDirection *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreDirection *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreColorStop")))
@interface SharedCoreColorStop : SharedBase
- (instancetype)initWithColor:(SharedCoreColor *)color stopIn01:(float)stopIn01 __attribute__((swift_name("init(color:stopIn01:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) SharedCoreColor *color __attribute__((swift_name("color")));
@property (readonly) float stopIn01 __attribute__((swift_name("stopIn01")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinArray")))
@interface SharedKotlinArray<T> : SharedBase
+ (instancetype)arrayWithSize:(int32_t)size init:(T _Nullable (^)(SharedInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (T _Nullable)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (id<SharedKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(T _Nullable)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreBorder")))
@interface SharedCoreBorder : SharedBase
- (instancetype)initWithLineWidth:(float)lineWidth lineStyle:(SharedCoreBorderStyle *)lineStyle color:(SharedCoreColor *)color __attribute__((swift_name("init(lineWidth:lineStyle:color:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) SharedCoreColor *color __attribute__((swift_name("color")));
@property (readonly) SharedCoreBorderStyle *lineStyle __attribute__((swift_name("lineStyle")));
@property (readonly) float lineWidth __attribute__((swift_name("lineWidth")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreBorderRectRadius")))
@interface SharedCoreBorderRectRadius : SharedBase
- (instancetype)initWithTopLeftCornerRadius:(float)topLeftCornerRadius topRightCornerRadius:(float)topRightCornerRadius bottomLeftCornerRadius:(float)bottomLeftCornerRadius bottomRightCornerRadius:(float)bottomRightCornerRadius __attribute__((swift_name("init(topLeftCornerRadius:topRightCornerRadius:bottomLeftCornerRadius:bottomRightCornerRadius:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreBoxShadow")))
@interface SharedCoreBoxShadow : SharedBase
- (instancetype)initWithOffsetX:(float)offsetX offsetY:(float)offsetY shadowRadius:(float)shadowRadius shadowColor:(SharedCoreColor *)shadowColor fill:(BOOL)fill __attribute__((swift_name("init(offsetX:offsetY:shadowRadius:shadowColor:fill:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("CorePathApi")))
@protocol SharedCorePathApi
@required
- (void)arcCenterX:(float)centerX centerY:(float)centerY radius:(float)radius startAngle:(float)startAngle endAngle:(float)endAngle counterclockwise:(BOOL)counterclockwise __attribute__((swift_name("arc(centerX:centerY:radius:startAngle:endAngle:counterclockwise:)")));
- (void)beginPath __attribute__((swift_name("beginPath()")));
- (void)bezierCurveToControlPoint1X:(float)controlPoint1X controlPoint1Y:(float)controlPoint1Y controlPoint2X:(float)controlPoint2X controlPoint2Y:(float)controlPoint2Y pointX:(float)pointX pointY:(float)pointY __attribute__((swift_name("bezierCurveTo(controlPoint1X:controlPoint1Y:controlPoint2X:controlPoint2Y:pointX:pointY:)")));
- (void)closePath __attribute__((swift_name("closePath()")));
- (void)lineToX:(float)x y:(float)y __attribute__((swift_name("lineTo(x:y:)")));
- (void)moveToX:(float)x y:(float)y __attribute__((swift_name("moveTo(x:y:)")));
- (void)quadraticCurveToControlPointX:(float)controlPointX controlPointY:(float)controlPointY pointX:(float)pointX pointY:(float)pointY __attribute__((swift_name("quadraticCurveTo(controlPointX:controlPointY:pointX:pointY:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreRotate")))
@interface SharedCoreRotate : SharedBase
- (instancetype)initWithAngle:(float)angle xAngle:(float)xAngle yAngle:(float)yAngle __attribute__((swift_name("init(angle:xAngle:yAngle:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreRotateCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)toRotateXYString __attribute__((swift_name("toRotateXYString()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BOOL is3d __attribute__((swift_name("is3d")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreScale")))
@interface SharedCoreScale : SharedBase
- (instancetype)initWithX:(float)x y:(float)y __attribute__((swift_name("init(x:y:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreScaleCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreTranslate")))
@interface SharedCoreTranslate : SharedBase
- (instancetype)initWithPercentageX:(float)percentageX percentageY:(float)percentageY offsetX:(float)offsetX offsetY:(float)offsetY __attribute__((swift_name("init(percentageX:percentageY:offsetX:offsetY:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreTranslateCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)description __attribute__((swift_name("description()")));
@property float offsetX __attribute__((swift_name("offsetX")));
@property float offsetY __attribute__((swift_name("offsetY")));
@property float percentageX __attribute__((swift_name("percentageX")));
@property float percentageY __attribute__((swift_name("percentageY")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnchor")))
@interface SharedCoreAnchor : SharedBase
- (instancetype)initWithX:(float)x y:(float)y __attribute__((swift_name("init(x:y:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreAnchorCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreSkew")))
@interface SharedCoreSkew : SharedBase
- (instancetype)initWithHorizontalSkewAngle:(float)horizontalSkewAngle verticalSkewAngle:(float)verticalSkewAngle __attribute__((swift_name("init(horizontalSkewAngle:verticalSkewAngle:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreSkewCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexAlign")))
@interface SharedCoreFlexAlign : SharedKotlinEnum<SharedCoreFlexAlign *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexAlign *auto_ __attribute__((swift_name("auto_")));
@property (class, readonly) SharedCoreFlexAlign *flexStart __attribute__((swift_name("flexStart")));
@property (class, readonly) SharedCoreFlexAlign *center __attribute__((swift_name("center")));
@property (class, readonly) SharedCoreFlexAlign *flexEnd __attribute__((swift_name("flexEnd")));
@property (class, readonly) SharedCoreFlexAlign *stretch __attribute__((swift_name("stretch")));
+ (SharedKotlinArray<SharedCoreFlexAlign *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexAlign *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexPositionType")))
@interface SharedCoreFlexPositionType : SharedKotlinEnum<SharedCoreFlexPositionType *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexPositionType *relative __attribute__((swift_name("relative")));
@property (class, readonly) SharedCoreFlexPositionType *absolute __attribute__((swift_name("absolute")));
+ (SharedKotlinArray<SharedCoreFlexPositionType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexPositionType *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePercentage")))
@interface SharedCorePercentage : SharedBase
- (instancetype)initWithNumber100:(float)number100 __attribute__((swift_name("init(number100:)"))) __attribute__((objc_designated_initializer));
- (float)toFloat __attribute__((swift_name("toFloat()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreInterfaceStyle")))
@interface SharedCoreInterfaceStyle : SharedKotlinEnum<SharedCoreInterfaceStyle *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreInterfaceStyle *auto_ __attribute__((swift_name("auto_")));
@property (class, readonly) SharedCoreInterfaceStyle *light __attribute__((swift_name("light")));
@property (class, readonly) SharedCoreInterfaceStyle *dark __attribute__((swift_name("dark")));
+ (SharedKotlinArray<SharedCoreInterfaceStyle *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreInterfaceStyle *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFrame.Companion")))
@interface SharedCoreFrameCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreFrameCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreFrame *zero __attribute__((swift_name("zero")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinUnit")))
@interface SharedKotlinUnit : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)unit __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedKotlinUnit *shared __attribute__((swift_name("shared")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreEvent.Companion")))
@interface SharedCoreEventCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreEventCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnimationCompletionParams")))
@interface SharedCoreAnimationCompletionParams : SharedBase
- (instancetype)initWithFinish:(int32_t)finish attr:(NSString *)attr animationKey:(NSString *)animationKey __attribute__((swift_name("init(finish:attr:animationKey:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreAnimationCompletionParamsCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreAnimationCompletionParams *)doCopyFinish:(int32_t)finish attr:(NSString *)attr animationKey:(NSString *)animationKey __attribute__((swift_name("doCopy(finish:attr:animationKey:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *animationKey __attribute__((swift_name("animationKey")));
@property (readonly) NSString *attr __attribute__((swift_name("attr")));
@property (readonly) int32_t finish __attribute__((swift_name("finish")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreClickParams")))
@interface SharedCoreClickParams : SharedBase
- (instancetype)initWithX:(float)x y:(float)y pageX:(float)pageX pageY:(float)pageY params:(id _Nullable)params __attribute__((swift_name("init(x:y:pageX:pageY:params:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreClickParamsCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreClickParams *)doCopyX:(float)x y:(float)y pageX:(float)pageX pageY:(float)pageY params:(id _Nullable)params __attribute__((swift_name("doCopy(x:y:pageX:pageY:params:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) float pageX __attribute__((swift_name("pageX")));
@property (readonly) float pageY __attribute__((swift_name("pageY")));
@property (readonly) id _Nullable params __attribute__((swift_name("params")));
@property (readonly) float x __attribute__((swift_name("x")));
@property (readonly) float y __attribute__((swift_name("y")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreLongPressParams")))
@interface SharedCoreLongPressParams : SharedBase
- (instancetype)initWithX:(float)x y:(float)y pageX:(float)pageX pageY:(float)pageY state:(NSString *)state isCancel:(BOOL)isCancel params:(id _Nullable)params __attribute__((swift_name("init(x:y:pageX:pageY:state:isCancel:params:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreLongPressParamsCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreLongPressParams *)doCopyX:(float)x y:(float)y pageX:(float)pageX pageY:(float)pageY state:(NSString *)state isCancel:(BOOL)isCancel params:(id _Nullable)params __attribute__((swift_name("doCopy(x:y:pageX:pageY:state:isCancel:params:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BOOL isCancel __attribute__((swift_name("isCancel")));
@property (readonly) BOOL isEnd __attribute__((swift_name("isEnd")));
@property (readonly) BOOL isMove __attribute__((swift_name("isMove")));
@property (readonly) BOOL isStart __attribute__((swift_name("isStart")));
@property (readonly) float pageX __attribute__((swift_name("pageX")));
@property (readonly) float pageY __attribute__((swift_name("pageY")));
@property (readonly) id _Nullable params __attribute__((swift_name("params")));
@property (readonly) NSString *state __attribute__((swift_name("state")));
@property (readonly) float x __attribute__((swift_name("x")));
@property (readonly) float y __attribute__((swift_name("y")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePanGestureParams")))
@interface SharedCorePanGestureParams : SharedBase
- (instancetype)initWithX:(float)x y:(float)y state:(NSString *)state pageX:(float)pageX pageY:(float)pageY __attribute__((swift_name("init(x:y:state:pageX:pageY:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCorePanGestureParamsCompanion *companion __attribute__((swift_name("companion")));
- (SharedCorePanGestureParams *)doCopyX:(float)x y:(float)y state:(NSString *)state pageX:(float)pageX pageY:(float)pageY __attribute__((swift_name("doCopy(x:y:state:pageX:pageY:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BOOL isEnd __attribute__((swift_name("isEnd")));
@property (readonly) BOOL isMove __attribute__((swift_name("isMove")));
@property (readonly) BOOL isStart __attribute__((swift_name("isStart")));
@property (readonly) float pageX __attribute__((swift_name("pageX")));
@property (readonly) float pageY __attribute__((swift_name("pageY")));
@property (readonly) NSString *state __attribute__((swift_name("state")));
@property (readonly) float x __attribute__((swift_name("x")));
@property (readonly) float y __attribute__((swift_name("y")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePinchGestureParams")))
@interface SharedCorePinchGestureParams : SharedBase
- (instancetype)initWithX:(float)x y:(float)y pageX:(float)pageX pageY:(float)pageY scale:(float)scale state:(NSString *)state __attribute__((swift_name("init(x:y:pageX:pageY:scale:state:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCorePinchGestureParamsCompanion *companion __attribute__((swift_name("companion")));
- (SharedCorePinchGestureParams *)doCopyX:(float)x y:(float)y pageX:(float)pageX pageY:(float)pageY scale:(float)scale state:(NSString *)state __attribute__((swift_name("doCopy(x:y:pageX:pageY:scale:state:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BOOL isEnd __attribute__((swift_name("isEnd")));
@property (readonly) BOOL isMove __attribute__((swift_name("isMove")));
@property (readonly) BOOL isStart __attribute__((swift_name("isStart")));
@property (readonly) float pageX __attribute__((swift_name("pageX")));
@property (readonly) float pageY __attribute__((swift_name("pageY")));
@property (readonly) float scale __attribute__((swift_name("scale")));
@property (readonly) NSString *state __attribute__((swift_name("state")));
@property (readonly) float x __attribute__((swift_name("x")));
@property (readonly) float y __attribute__((swift_name("y")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreModule.Companion")))
@interface SharedCoreModuleCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreModuleCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreModule.ReturnValue")))
@interface SharedCoreModuleReturnValue : SharedBase
- (instancetype)initWithCallbackRef:(NSString * _Nullable)callbackRef returnValue:(id _Nullable)returnValue errorCallbackRef:(NSString * _Nullable)errorCallbackRef __attribute__((swift_name("init(callbackRef:returnValue:errorCallbackRef:)"))) __attribute__((objc_designated_initializer));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable callbackRef __attribute__((swift_name("callbackRef")));
@property (readonly) id _Nullable returnValue __attribute__((swift_name("returnValue")));
@end

__attribute__((swift_name("KotlinThrowable")))
@interface SharedKotlinThrowable : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));

/**
 * @note annotations
 *   kotlin.experimental.ExperimentalNativeApi
*/
- (SharedKotlinArray<NSString *> *)getStackTrace __attribute__((swift_name("getStackTrace()")));
- (void)printStackTrace __attribute__((swift_name("printStackTrace()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) SharedKotlinThrowable * _Nullable cause __attribute__((swift_name("cause")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
- (NSError *)asError __attribute__((swift_name("asError()")));
@end

__attribute__((swift_name("KotlinException")))
@interface SharedKotlinException : SharedKotlinThrowable
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONException")))
@interface SharedCoreJSONException : SharedKotlinException
- (instancetype)initWithS:(NSString *)s __attribute__((swift_name("init(s:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithCause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinIterator")))
@protocol SharedKotlinIterator
@required
- (BOOL)hasNext __attribute__((swift_name("hasNext()")));
- (id _Nullable)next __attribute__((swift_name("next()")));
@end

__attribute__((swift_name("CoreAbstractJSONArray")))
@interface SharedCoreAbstractJSONArray : SharedBase
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (int32_t)length __attribute__((swift_name("length()")));
- (id _Nullable)optIndex:(int32_t)index __attribute__((swift_name("opt(index:)")));
- (BOOL)optBooleanIndex:(int32_t)index __attribute__((swift_name("optBoolean(index:)")));
- (BOOL)optBooleanIndex:(int32_t)index fallback:(BOOL)fallback __attribute__((swift_name("optBoolean(index:fallback:)")));
- (double)optDoubleIndex:(int32_t)index __attribute__((swift_name("optDouble(index:)")));
- (double)optDoubleIndex:(int32_t)index fallback:(double)fallback __attribute__((swift_name("optDouble(index:fallback:)")));
- (int32_t)optIntIndex:(int32_t)index __attribute__((swift_name("optInt(index:)")));
- (int32_t)optIntIndex:(int32_t)index fallback:(int32_t)fallback __attribute__((swift_name("optInt(index:fallback:)")));
- (SharedCoreJSONArray * _Nullable)optJSONArrayIndex:(int32_t)index __attribute__((swift_name("optJSONArray(index:)")));
- (SharedCoreJSONObject * _Nullable)optJSONObjectIndex:(int32_t)index __attribute__((swift_name("optJSONObject(index:)")));
- (int64_t)optLongIndex:(int32_t)index __attribute__((swift_name("optLong(index:)")));
- (int64_t)optLongIndex:(int32_t)index fallback:(int64_t)fallback __attribute__((swift_name("optLong(index:fallback:)")));
- (NSString * _Nullable)optStringIndex:(int32_t)index __attribute__((swift_name("optString(index:)")));
- (NSString * _Nullable)optStringIndex:(int32_t)index fallback:(NSString * _Nullable)fallback __attribute__((swift_name("optString(index:fallback:)")));
- (SharedCoreJSONArray *)putValue:(id _Nullable)value __attribute__((swift_name("put(value:)")));
- (SharedCoreJSONArray *)putValue_:(BOOL)value __attribute__((swift_name("put(value_:)")));
- (SharedCoreJSONArray *)putValue__:(double)value __attribute__((swift_name("put(value__:)")));
- (SharedCoreJSONArray *)putValue___:(int32_t)value __attribute__((swift_name("put(value___:)")));
- (SharedCoreJSONArray *)putValue____:(int64_t)value __attribute__((swift_name("put(value____:)")));
- (id _Nullable)removeIndex:(int32_t)index __attribute__((swift_name("remove(index:)")));
- (NSMutableArray<id> *)toList __attribute__((swift_name("toList()")));
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BOOL)writeToStringer:(SharedCoreJSONStringer *)stringer error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("writeTo(stringer:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONArray")))
@interface SharedCoreJSONArray : SharedCoreAbstractJSONArray
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithJsonTokener:(SharedCoreJSONTokener *)jsonTokener error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(jsonTokener:)"))) __attribute__((objc_designated_initializer));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithJson:(NSString *)json error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(json:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONStringer")))
@interface SharedCoreJSONStringer : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)closeEmpty:(SharedCoreJSONStringerScope *)empty nonempty:(SharedCoreJSONStringerScope *)nonempty closeBracket:(NSString *)closeBracket error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("close(empty:nonempty:closeBracket:)")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)endArrayAndReturnError:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("endArray()")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)endObjectAndReturnError:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("endObject()"))) __attribute__((swift_error(nonnull_error)));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)keyName:(NSString *)name error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("key(name:)")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)openEmpty:(SharedCoreJSONStringerScope *)empty openBracket:(NSString *)openBracket error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("open(empty:openBracket:)")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)startArrayAndReturnError:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("startArray()")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)startObjectAndReturnError:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("startObject()")));
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (SharedCoreJSONStringer * _Nullable)valueValue:(id _Nullable)value error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("value(value:)")));
@end

__attribute__((swift_name("CoreAbstractJSONTokener")))
@interface SharedCoreAbstractJSONTokener : SharedBase

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (NSString * _Nullable)nextStringQuote:(unichar)quote error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("nextString(quote:)")));

/**
 * @note This method converts instances of JSONException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (id _Nullable)nextValueAndReturnError:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("nextValue()"))) __attribute__((swift_error(nonnull_error)));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONTokener")))
@interface SharedCoreJSONTokener : SharedCoreAbstractJSONTokener
- (instancetype)initWithJson:(NSString *)json __attribute__((swift_name("init(json:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONObject.Companion")))
@interface SharedCoreJSONObjectCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreJSONObjectCompanion *shared __attribute__((swift_name("shared")));
- (NSString *)quoteData:(NSString * _Nullable)data __attribute__((swift_name("quote(data:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexNode.Companion")))
@interface SharedCoreFlexNodeCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreFlexNodeCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *TAG __attribute__((swift_name("TAG")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexLayoutContext")))
@interface SharedCoreFlexLayoutContext : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (readonly) SharedCoreMeasureOutput *measureOutput __attribute__((swift_name("measureOutput")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreStyleSpace.Type_")))
@interface SharedCoreStyleSpaceType : SharedKotlinEnum<SharedCoreStyleSpaceType *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) SharedCoreStyleSpaceTypeCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreStyleSpaceType *left __attribute__((swift_name("left")));
@property (class, readonly) SharedCoreStyleSpaceType *top __attribute__((swift_name("top")));
@property (class, readonly) SharedCoreStyleSpaceType *right __attribute__((swift_name("right")));
@property (class, readonly) SharedCoreStyleSpaceType *bottom __attribute__((swift_name("bottom")));
@property (class, readonly) SharedCoreStyleSpaceType *vertical __attribute__((swift_name("vertical")));
@property (class, readonly) SharedCoreStyleSpaceType *horizontal __attribute__((swift_name("horizontal")));
@property (class, readonly) SharedCoreStyleSpaceType *start __attribute__((swift_name("start")));
@property (class, readonly) SharedCoreStyleSpaceType *end __attribute__((swift_name("end")));
@property (class, readonly) SharedCoreStyleSpaceType *all __attribute__((swift_name("all")));
+ (SharedKotlinArray<SharedCoreStyleSpaceType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreStyleSpaceType *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreMeasureOutput")))
@interface SharedCoreMeasureOutput : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property float height __attribute__((swift_name("height")));
@property float width __attribute__((swift_name("width")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexLayout.PositionType")))
@interface SharedCoreFlexLayoutPositionType : SharedKotlinEnum<SharedCoreFlexLayoutPositionType *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexLayoutPositionType *positionLeft __attribute__((swift_name("positionLeft")));
@property (class, readonly) SharedCoreFlexLayoutPositionType *positionTop __attribute__((swift_name("positionTop")));
@property (class, readonly) SharedCoreFlexLayoutPositionType *positionRight __attribute__((swift_name("positionRight")));
@property (class, readonly) SharedCoreFlexLayoutPositionType *positionBottom __attribute__((swift_name("positionBottom")));
+ (SharedKotlinArray<SharedCoreFlexLayoutPositionType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexLayoutPositionType *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexDirection")))
@interface SharedCoreFlexDirection : SharedKotlinEnum<SharedCoreFlexDirection *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexDirection *column __attribute__((swift_name("column")));
@property (class, readonly) SharedCoreFlexDirection *columnReverse __attribute__((swift_name("columnReverse")));
@property (class, readonly) SharedCoreFlexDirection *row __attribute__((swift_name("row")));
@property (class, readonly) SharedCoreFlexDirection *rowReverse __attribute__((swift_name("rowReverse")));
+ (SharedKotlinArray<SharedCoreFlexDirection *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexDirection *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexLayoutDirection")))
@interface SharedCoreFlexLayoutDirection : SharedKotlinEnum<SharedCoreFlexLayoutDirection *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexLayoutDirection *inherit __attribute__((swift_name("inherit")));
@property (class, readonly) SharedCoreFlexLayoutDirection *ltr __attribute__((swift_name("ltr")));
@property (class, readonly) SharedCoreFlexLayoutDirection *rtl __attribute__((swift_name("rtl")));
+ (SharedKotlinArray<SharedCoreFlexLayoutDirection *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexLayoutDirection *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexWrap")))
@interface SharedCoreFlexWrap : SharedKotlinEnum<SharedCoreFlexWrap *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexWrap *nowrap __attribute__((swift_name("nowrap")));
@property (class, readonly) SharedCoreFlexWrap *wrap __attribute__((swift_name("wrap")));
+ (SharedKotlinArray<SharedCoreFlexWrap *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexWrap *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreFlexJustifyContent")))
@interface SharedCoreFlexJustifyContent : SharedKotlinEnum<SharedCoreFlexJustifyContent *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreFlexJustifyContent *flexStart __attribute__((swift_name("flexStart")));
@property (class, readonly) SharedCoreFlexJustifyContent *center __attribute__((swift_name("center")));
@property (class, readonly) SharedCoreFlexJustifyContent *flexEnd __attribute__((swift_name("flexEnd")));
@property (class, readonly) SharedCoreFlexJustifyContent *spaceBetween __attribute__((swift_name("spaceBetween")));
@property (class, readonly) SharedCoreFlexJustifyContent *spaceAround __attribute__((swift_name("spaceAround")));
@property (class, readonly) SharedCoreFlexJustifyContent *spaceEvenly __attribute__((swift_name("spaceEvenly")));
+ (SharedKotlinArray<SharedCoreFlexJustifyContent *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreFlexJustifyContent *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((swift_name("CoreMeasureFunction")))
@protocol SharedCoreMeasureFunction
@required
- (void)measureNode:(SharedCoreFlexNode *)node width:(float)width height:(float)height measureOutput:(SharedCoreMeasureOutput *)measureOutput __attribute__((swift_name("measure(node:width:height:measureOutput:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreRenderView.Companion")))
@interface SharedCoreRenderViewCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreRenderViewCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) int32_t ROOT_VIEW_TAG __attribute__((swift_name("ROOT_VIEW_TAG")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinEnumCompanion")))
@interface SharedKotlinEnumCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedKotlinEnumCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageData.Companion")))
@interface SharedCorePageDataCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePageDataCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) NSString *CUSTOM_FIRSTSCREEN_TAG __attribute__((swift_name("CUSTOM_FIRSTSCREEN_TAG")));
@property (readonly) NSString *NATIVE_BUILD __attribute__((swift_name("NATIVE_BUILD")));
@property (readonly) NSString *PLATFORM __attribute__((swift_name("PLATFORM")));
@property (readonly) NSString *PLATFORM_ANDROID __attribute__((swift_name("PLATFORM_ANDROID")));
@property (readonly) NSString *PLATFORM_IOS __attribute__((swift_name("PLATFORM_IOS")));
@property (readonly) NSString *PLATFORM_MACOS __attribute__((swift_name("PLATFORM_MACOS")));
@property (readonly) NSString *PLATFORM_MINIAPP __attribute__((swift_name("PLATFORM_MINIAPP")));
@property (readonly) NSString *PLATFORM_OHOS __attribute__((swift_name("PLATFORM_OHOS")));
@property (readonly) NSString *PLATFORM_WEB __attribute__((swift_name("PLATFORM_WEB")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreHingeStatus")))
@interface SharedCoreHingeStatus : SharedKotlinEnum<SharedCoreHingeStatus *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) SharedCoreHingeStatusCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreHingeStatus *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreHingeStatus *closed __attribute__((swift_name("closed")));
@property (class, readonly) SharedCoreHingeStatus *partiallyOpen __attribute__((swift_name("partiallyOpen")));
@property (class, readonly) SharedCoreHingeStatus *fullyOpen __attribute__((swift_name("fullyOpen")));
+ (SharedKotlinArray<SharedCoreHingeStatus *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreHingeStatus *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t rawValue __attribute__((swift_name("rawValue")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreReservedRegion")))
@interface SharedCoreReservedRegion : SharedBase
- (instancetype)initWithKind:(SharedCoreReservedRegionKind *)kind active:(BOOL)active x:(float)x y:(float)y width:(float)width height:(float)height marginTop:(float)marginTop marginLeft:(float)marginLeft marginBottom:(float)marginBottom marginRight:(float)marginRight __attribute__((swift_name("init(kind:active:x:y:width:height:marginTop:marginLeft:marginBottom:marginRight:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreReservedRegionCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BOOL active __attribute__((swift_name("active")));
@property (readonly) float height __attribute__((swift_name("height")));
@property (readonly) SharedCoreReservedRegionKind *kind __attribute__((swift_name("kind")));
@property (readonly) float marginBottom __attribute__((swift_name("marginBottom")));
@property (readonly) float marginLeft __attribute__((swift_name("marginLeft")));
@property (readonly) float marginRight __attribute__((swift_name("marginRight")));
@property (readonly) float marginTop __attribute__((swift_name("marginTop")));
@property (readonly) float width __attribute__((swift_name("width")));
@property (readonly) float x __attribute__((swift_name("x")));
@property (readonly) float y __attribute__((swift_name("y")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreEdgeInsets")))
@interface SharedCoreEdgeInsets : SharedBase
- (instancetype)initWithTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("init(top:left:bottom:right:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreEdgeInsetsCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreEdgeInsets *)doCopyTop:(float)top left:(float)left bottom:(float)bottom right:(float)right __attribute__((swift_name("doCopy(top:left:bottom:right:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) float bottom __attribute__((swift_name("bottom")));
@property (readonly) float left __attribute__((swift_name("left")));
@property (readonly) float right __attribute__((swift_name("right")));
@property (readonly) float top __attribute__((swift_name("top")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageCreateTrace.Companion")))
@interface SharedCorePageCreateTraceCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePageCreateTraceCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageEventTrace")))
@interface SharedCorePageEventTrace : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@property (class, readonly, getter=companion) SharedCorePageEventTraceCompanion *companion __attribute__((swift_name("companion")));
- (NSString *)dumpPretty:(BOOL)pretty __attribute__((swift_name("dump(pretty:)")));
- (void)onBuildEndNodeCount:(int32_t)nodeCount __attribute__((swift_name("onBuildEnd(nodeCount:)")));
- (void)onBuildStart __attribute__((swift_name("onBuildStart()")));
- (void)onCallModuleEndModuleName:(NSString *)moduleName method:(NSString *)method sync:(BOOL)sync callbackRef:(int32_t)callbackRef __attribute__((swift_name("onCallModuleEnd(moduleName:method:sync:callbackRef:)")));
- (void)onCallModuleStartModuleName:(NSString *)moduleName method:(NSString *)method sync:(BOOL)sync callbackRef:(int32_t)callbackRef __attribute__((swift_name("onCallModuleStart(moduleName:method:sync:callbackRef:)")));
- (void)onCreateEnd __attribute__((swift_name("onCreateEnd()")));
- (void)onCreateStart __attribute__((swift_name("onCreateStart()")));
- (void)onFireObserverFnEndPropertyKey:(NSString *)propertyKey observerCount:(int32_t)observerCount __attribute__((swift_name("onFireObserverFnEnd(propertyKey:observerCount:)")));
- (void)onFireObserverFnStartPropertyKey:(NSString *)propertyKey observerCount:(int32_t)observerCount __attribute__((swift_name("onFireObserverFnStart(propertyKey:observerCount:)")));
- (void)onLayoutEndNodeCount:(int32_t)nodeCount __attribute__((swift_name("onLayoutEnd(nodeCount:)")));
- (void)onLayoutStart __attribute__((swift_name("onLayoutStart()")));
- (void)onModuleCallbackEndModuleName:(NSString *)moduleName method:(NSString *)method sync:(BOOL)sync callbackRef:(int32_t)callbackRef __attribute__((swift_name("onModuleCallbackEnd(moduleName:method:sync:callbackRef:)")));
- (void)onModuleCallbackStartModuleName:(NSString *)moduleName method:(NSString *)method sync:(BOOL)sync callbackRef:(int32_t)callbackRef __attribute__((swift_name("onModuleCallbackStart(moduleName:method:sync:callbackRef:)")));
- (void)onNewPageEnd __attribute__((swift_name("onNewPageEnd()")));
- (void)onNewPageStart __attribute__((swift_name("onNewPageStart()")));
- (void)onViewCallMethodEndViewName:(NSString *)viewName viewRef:(int32_t)viewRef methodName:(NSString *)methodName callbackRef:(int32_t)callbackRef __attribute__((swift_name("onViewCallMethodEnd(viewName:viewRef:methodName:callbackRef:)")));
- (void)onViewCallMethodStartViewName:(NSString *)viewName viewRef:(int32_t)viewRef methodName:(NSString *)methodName callbackRef:(int32_t)callbackRef __attribute__((swift_name("onViewCallMethodStart(viewName:viewRef:methodName:callbackRef:)")));
- (void)onViewCallbackEndViewName:(NSString *)viewName viewRef:(int32_t)viewRef methodName:(NSString *)methodName callbackRef:(int32_t)callbackRef __attribute__((swift_name("onViewCallbackEnd(viewName:viewRef:methodName:callbackRef:)")));
- (void)onViewCallbackStartViewName:(NSString *)viewName viewRef:(int32_t)viewRef methodName:(NSString *)methodName callbackRef:(int32_t)callbackRef __attribute__((swift_name("onViewCallbackStart(viewName:viewRef:methodName:callbackRef:)")));
- (void)onViewDidInitViewName:(NSString *)viewName viewClassName:(NSString * _Nullable)viewClassName ref:(int32_t)ref __attribute__((swift_name("onViewDidInit(viewName:viewClassName:ref:)")));
- (void)onViewWillInitViewName:(NSString *)viewName viewClassName:(NSString * _Nullable)viewClassName ref:(int32_t)ref __attribute__((swift_name("onViewWillInit(viewName:viewClassName:ref:)")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.3")
*/
__attribute__((swift_name("KotlinCoroutineContext")))
@protocol SharedKotlinCoroutineContext
@required
- (id _Nullable)foldInitial:(id _Nullable)initial operation:(id _Nullable (^)(id _Nullable, id<SharedKotlinCoroutineContextElement>))operation __attribute__((swift_name("fold(initial:operation:)")));
- (id<SharedKotlinCoroutineContextElement> _Nullable)getKey:(id<SharedKotlinCoroutineContextKey>)key __attribute__((swift_name("get(key:)")));
- (id<SharedKotlinCoroutineContext>)minusKeyKey:(id<SharedKotlinCoroutineContextKey>)key __attribute__((swift_name("minusKey(key:)")));
- (id<SharedKotlinCoroutineContext>)plusContext:(id<SharedKotlinCoroutineContext>)context __attribute__((swift_name("plus(context:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageLayoutTracer.Companion")))
@interface SharedCorePageLayoutTracerCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePageLayoutTracerCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((swift_name("KotlinRuntimeException")))
@interface SharedKotlinRuntimeException : SharedKotlinException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(SharedKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreCaptureRule")))
@interface SharedCoreCaptureRule : SharedBase
- (instancetype)initWithType:(SharedCoreCaptureRuleType *)type area:(SharedCoreFrame * _Nullable)area direction:(int32_t)direction __attribute__((swift_name("init(type:area:direction:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) SharedCoreCaptureRuleCompanion *companion __attribute__((swift_name("companion")));
- (SharedCoreJSONObject *)encode __attribute__((swift_name("encode()")));
@property (readonly) SharedCoreFrame * _Nullable area __attribute__((swift_name("area")));
@property (readonly) int32_t direction __attribute__((swift_name("direction")));
@property (readonly) SharedCoreCaptureRuleType *type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreGlassEffectStyle")))
@interface SharedCoreGlassEffectStyle : SharedKotlinEnum<SharedCoreGlassEffectStyle *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreGlassEffectStyle *regular __attribute__((swift_name("regular")));
@property (class, readonly) SharedCoreGlassEffectStyle *clear __attribute__((swift_name("clear")));
+ (SharedKotlinArray<SharedCoreGlassEffectStyle *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreGlassEffectStyle *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((swift_name("CoreBackPressCallback")))
@interface SharedCoreBackPressCallback : SharedBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (void)handleOnBackPressed __attribute__((swift_name("handleOnBackPressed()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreColor.Companion")))
@interface SharedCoreColorCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreColorCompanion *shared __attribute__((swift_name("shared")));
- (int64_t)parseString16ToLongColorString:(NSString *)colorString __attribute__((swift_name("parseString16ToLong(colorString:)")));
@property (readonly) SharedCoreColor *BLACK __attribute__((swift_name("BLACK")));
@property (readonly) SharedCoreColor *BLUE __attribute__((swift_name("BLUE")));
@property (readonly) SharedCoreColor *GRAY __attribute__((swift_name("GRAY")));
@property (readonly) SharedCoreColor *GREEN __attribute__((swift_name("GREEN")));
@property (readonly) SharedCoreColor *RED __attribute__((swift_name("RED")));
@property (readonly) SharedCoreColor *TRANSPARENT __attribute__((swift_name("TRANSPARENT")));
@property (readonly) SharedCoreColor *TRANSPARENT_WHITE __attribute__((swift_name("TRANSPARENT_WHITE")));
@property (readonly) SharedCoreColor *WHITE __attribute__((swift_name("WHITE")));
@property (readonly) SharedCoreColor *YELLOW __attribute__((swift_name("YELLOW")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreBorderStyle")))
@interface SharedCoreBorderStyle : SharedKotlinEnum<SharedCoreBorderStyle *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreBorderStyle *solid __attribute__((swift_name("solid")));
@property (class, readonly) SharedCoreBorderStyle *dotted __attribute__((swift_name("dotted")));
@property (class, readonly) SharedCoreBorderStyle *dashed __attribute__((swift_name("dashed")));
+ (SharedKotlinArray<SharedCoreBorderStyle *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreBorderStyle *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreRotate.Companion")))
@interface SharedCoreRotateCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreRotateCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreRotate *DEFAULT __attribute__((swift_name("DEFAULT")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreScale.Companion")))
@interface SharedCoreScaleCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreScaleCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreScale *DEFAULT __attribute__((swift_name("DEFAULT")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreTranslate.Companion")))
@interface SharedCoreTranslateCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreTranslateCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreTranslate *DEFAULT __attribute__((swift_name("DEFAULT")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnchor.Companion")))
@interface SharedCoreAnchorCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreAnchorCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreAnchor *DEFAULT __attribute__((swift_name("DEFAULT")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreSkew.Companion")))
@interface SharedCoreSkewCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreSkewCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) SharedCoreSkew *DEFAULT __attribute__((swift_name("DEFAULT")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreAnimationCompletionParams.Companion")))
@interface SharedCoreAnimationCompletionParamsCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreAnimationCompletionParamsCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreAnimationCompletionParams *)decodeParams:(id _Nullable)params __attribute__((swift_name("decode(params:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreClickParams.Companion")))
@interface SharedCoreClickParamsCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreClickParamsCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreClickParams *)decodeParams:(id _Nullable)params __attribute__((swift_name("decode(params:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreLongPressParams.Companion")))
@interface SharedCoreLongPressParamsCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreLongPressParamsCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreLongPressParams *)decodeParams:(id _Nullable)params __attribute__((swift_name("decode(params:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePanGestureParams.Companion")))
@interface SharedCorePanGestureParamsCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePanGestureParamsCompanion *shared __attribute__((swift_name("shared")));
- (SharedCorePanGestureParams *)decodeParams:(id _Nullable)params __attribute__((swift_name("decode(params:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePinchGestureParams.Companion")))
@interface SharedCorePinchGestureParamsCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePinchGestureParamsCompanion *shared __attribute__((swift_name("shared")));
- (SharedCorePinchGestureParams *)decodeParams:(id _Nullable)params __attribute__((swift_name("decode(params:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreJSONStringer.Scope")))
@interface SharedCoreJSONStringerScope : SharedKotlinEnum<SharedCoreJSONStringerScope *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreJSONStringerScope *emptyArray __attribute__((swift_name("emptyArray")));
@property (class, readonly) SharedCoreJSONStringerScope *nonemptyArray __attribute__((swift_name("nonemptyArray")));
@property (class, readonly) SharedCoreJSONStringerScope *emptyObject __attribute__((swift_name("emptyObject")));
@property (class, readonly) SharedCoreJSONStringerScope *danglingKey __attribute__((swift_name("danglingKey")));
@property (class, readonly) SharedCoreJSONStringerScope *nonemptyObject __attribute__((swift_name("nonemptyObject")));
@property (class, readonly) SharedCoreJSONStringerScope *nullObj __attribute__((swift_name("nullObj")));
+ (SharedKotlinArray<SharedCoreJSONStringerScope *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreJSONStringerScope *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreStyleSpace.Type_Companion")))
@interface SharedCoreStyleSpaceTypeCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreStyleSpaceTypeCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreStyleSpaceType *)fromIntValue:(int32_t)value __attribute__((swift_name("fromInt(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreHingeStatus.Companion")))
@interface SharedCoreHingeStatusCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreHingeStatusCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreHingeStatus *)fromRawRawValue:(int32_t)rawValue __attribute__((swift_name("fromRaw(rawValue:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreReservedRegionKind")))
@interface SharedCoreReservedRegionKind : SharedKotlinEnum<SharedCoreReservedRegionKind *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly, getter=companion) SharedCoreReservedRegionKindCompanion *companion __attribute__((swift_name("companion")));
@property (class, readonly) SharedCoreReservedRegionKind *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) SharedCoreReservedRegionKind *occlusion __attribute__((swift_name("occlusion")));
@property (class, readonly) SharedCoreReservedRegionKind *division __attribute__((swift_name("division")));
+ (SharedKotlinArray<SharedCoreReservedRegionKind *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreReservedRegionKind *> *entries __attribute__((swift_name("entries")));
@property (readonly) NSString *rawValue __attribute__((swift_name("rawValue")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreReservedRegion.Companion")))
@interface SharedCoreReservedRegionCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreReservedRegionCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreEdgeInsets.Companion")))
@interface SharedCoreEdgeInsetsCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreEdgeInsetsCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreEdgeInsets *)decodeWithStringString:(NSString *)string __attribute__((swift_name("decodeWithString(string:)")));
@property (readonly, getter=default) SharedCoreEdgeInsets *default_ __attribute__((swift_name("default_")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CorePageEventTrace.Companion")))
@interface SharedCorePageEventTraceCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCorePageEventTraceCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((swift_name("KotlinCoroutineContextElement")))
@protocol SharedKotlinCoroutineContextElement <SharedKotlinCoroutineContext>
@required
@property (readonly) id<SharedKotlinCoroutineContextKey> key __attribute__((swift_name("key")));
@end

__attribute__((swift_name("KotlinCoroutineContextKey")))
@protocol SharedKotlinCoroutineContextKey
@required
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreCaptureRuleType")))
@interface SharedCoreCaptureRuleType : SharedKotlinEnum<SharedCoreCaptureRuleType *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) SharedCoreCaptureRuleType *click __attribute__((swift_name("click")));
@property (class, readonly) SharedCoreCaptureRuleType *doubleClick __attribute__((swift_name("doubleClick")));
@property (class, readonly) SharedCoreCaptureRuleType *longPress __attribute__((swift_name("longPress")));
@property (class, readonly) SharedCoreCaptureRuleType *pan __attribute__((swift_name("pan")));
+ (SharedKotlinArray<SharedCoreCaptureRuleType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<SharedCoreCaptureRuleType *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreCaptureRule.Companion")))
@interface SharedCoreCaptureRuleCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreCaptureRuleCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreCaptureRule *)clickArea:(SharedCoreFrame * _Nullable)area __attribute__((swift_name("click(area:)")));
- (SharedCoreCaptureRule *)doubleClickArea:(SharedCoreFrame * _Nullable)area __attribute__((swift_name("doubleClick(area:)")));
- (SharedCoreCaptureRule *)longPressArea:(SharedCoreFrame * _Nullable)area __attribute__((swift_name("longPress(area:)")));
- (SharedCoreCaptureRule *)panDirection:(int32_t)direction area:(SharedCoreFrame * _Nullable)area __attribute__((swift_name("pan(direction:area:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CoreReservedRegionKind.Companion")))
@interface SharedCoreReservedRegionKindCompanion : SharedBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) SharedCoreReservedRegionKindCompanion *shared __attribute__((swift_name("shared")));
- (SharedCoreReservedRegionKind *)fromRawRawValue:(NSString *)rawValue __attribute__((swift_name("fromRaw(rawValue:)")));
@end

#pragma pop_macro("_Nullable_result")
#pragma clang diagnostic pop
NS_ASSUME_NONNULL_END
