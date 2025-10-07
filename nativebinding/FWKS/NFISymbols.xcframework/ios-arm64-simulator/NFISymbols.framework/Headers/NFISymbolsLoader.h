#import <JavaScriptCore/JavaScriptCore.h>

void loadNFISymbolsModules(JSContext* context);
JSValue* extractNFISymbolsStructArgument(const char* type, NSInvocation* invocation, NSUInteger index, JSContext* context);
BOOL setNFISymbolsStructReturnValue(const char* type, JSValue* value, NSInvocation* invocation);
