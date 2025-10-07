#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
static void addProtocols()
{
	class_addProtocol([CARenderer class], @protocol(CARendererInstanceExports));
	class_addProtocol([CARenderer class], @protocol(CARendererClassExports));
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
	p = (void*) &kCARendererColorSpace;
	if (p != NULL) context[@"kCARendererColorSpace"] = kCARendererColorSpace;
	p = (void*) &kCARendererMetalCommandQueue;
	if (p != NULL) context[@"kCARendererMetalCommandQueue"] = kCARendererMetalCommandQueue;
}
void load_QuartzCore_CARenderer_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
