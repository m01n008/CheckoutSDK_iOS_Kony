#import "allincludes.h"
#import <JavaScriptCore/JavaScriptCore.h>
void loadNFICheckoutiOSComponentsModules(JSContext* context)
{
	load_CheckoutiOSComponents_CKOBridgeFacade_symbols(context);
	load_CheckoutiOSComponents_CheckoutiOSComponents_symbols(context);
}

JSValue* extractNFICheckoutiOSComponentsStructArgument(const char* type, NSInvocation* invocation, NSUInteger index, JSContext* context)
{
    
    return nil;
}

BOOL setNFICheckoutiOSComponentsStructReturnValue(const char* type, JSValue* value, NSInvocation* invocation)
{
    
    return NO;
}

