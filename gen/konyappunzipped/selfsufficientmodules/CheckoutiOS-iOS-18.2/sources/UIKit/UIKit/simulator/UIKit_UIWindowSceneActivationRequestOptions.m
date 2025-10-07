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
	class_addProtocol([UIWindowSceneActivationRequestOptions class], @protocol(UIWindowSceneActivationRequestOptionsInstanceExports));
	class_addProtocol([UIWindowSceneActivationRequestOptions class], @protocol(UIWindowSceneActivationRequestOptionsClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIWindowScenePresentationStyleAutomatic"] = @0UL;
	context[@"UIWindowScenePresentationStyleStandard"] = @1UL;
	context[@"UIWindowScenePresentationStyleProminent"] = @2UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIWindowSceneActivationRequestOptions_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
