#import <JavaScriptCore/JavaScriptCore.h>

void loadNFICheckoutiOSComponentsModules(JSContext* context);
JSValue* extractNFICheckoutiOSComponentsStructArgument(const char* type, NSInvocation* invocation, NSUInteger index, JSContext* context);
BOOL setNFICheckoutiOSComponentsStructReturnValue(const char* type, JSValue* value, NSInvocation* invocation);
