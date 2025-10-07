#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIEventAttribution (Exports)
-(id) jsinitWithSourceIdentifier: (uint8_t) sourceIdentifier destinationURL: (NSURL *) destinationURL sourceDescription: (NSString *) sourceDescription purchaser: (NSString *) purchaser 
{
	id resultVal__;
	resultVal__ = [[self initWithSourceIdentifier: sourceIdentifier destinationURL: destinationURL sourceDescription: sourceDescription purchaser: purchaser ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIEventAttribution class], @protocol(UIEventAttributionInstanceExports));
	class_addProtocol([UIEventAttribution class], @protocol(UIEventAttributionClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIEventAttribution_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
