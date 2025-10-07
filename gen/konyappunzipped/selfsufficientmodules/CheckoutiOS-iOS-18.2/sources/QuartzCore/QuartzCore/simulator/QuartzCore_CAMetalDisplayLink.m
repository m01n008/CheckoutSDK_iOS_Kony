#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation CAMetalDisplayLink (Exports)
-(id) jsinitWithMetalLayer: (CAMetalLayer *) layer 
{
	id resultVal__;
	resultVal__ = [[self initWithMetalLayer: layer ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([CAMetalDisplayLinkUpdate class], @protocol(CAMetalDisplayLinkUpdateInstanceExports));
	class_addProtocol([CAMetalDisplayLinkUpdate class], @protocol(CAMetalDisplayLinkUpdateClassExports));
	class_addProtocol([CAMetalDisplayLink class], @protocol(CAMetalDisplayLinkInstanceExports));
	class_addProtocol([CAMetalDisplayLink class], @protocol(CAMetalDisplayLinkClassExports));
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
void QuartzCore_CAMetalDisplayLinkProtocols()
{
	(void)@protocol(CAMetalDisplayLinkDelegate);
}
void load_QuartzCore_CAMetalDisplayLink_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
