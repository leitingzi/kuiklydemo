xcode-select --install

/bin/zsh -c "$(curl -fsSL https://brew-cn.mintimate.cn/install)"

source ~/.zshrc

brew install ruby

echo 'export PATH="$(brew --prefix)/opt/ruby/bin:$PATH"' >> ~/.zshrc
source ~/.zshrc

brew install cocoapods

kuikly.javaHome=/Users/tangxiebin/Library/Java/JavaVirtualMachines/jbr-17.0.14/Contents/Home

brew install node