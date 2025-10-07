#import "allincludes.h"
#import <JavaScriptCore/JavaScriptCore.h>
void loadNFISymbolsModules(JSContext* context)
{
	load_Symbols_NSSymbolEffect_symbols(context);
}

JSValue* extractNFISymbolsStructArgument(const char* type, NSInvocation* invocation, NSUInteger index, JSContext* context)
{
    
    return nil;
}

BOOL setNFISymbolsStructReturnValue(const char* type, JSValue* value, NSInvocation* invocation)
{
    
    return NO;
}

