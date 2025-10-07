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
	class_addProtocol([UITraitListEnvironment class], @protocol(UITraitListEnvironmentInstanceExports));
	class_addProtocol([UITraitListEnvironment class], @protocol(UITraitListEnvironmentClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIListEnvironmentUnspecified"] = @0L;
	context[@"UIListEnvironmentNone"] = @1L;
	context[@"UIListEnvironmentPlain"] = @2L;
	context[@"UIListEnvironmentGrouped"] = @3L;
	context[@"UIListEnvironmentInsetGrouped"] = @4L;
	context[@"UIListEnvironmentSidebar"] = @5L;
	context[@"UIListEnvironmentSidebarPlain"] = @6L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UITraitListEnvironment_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
