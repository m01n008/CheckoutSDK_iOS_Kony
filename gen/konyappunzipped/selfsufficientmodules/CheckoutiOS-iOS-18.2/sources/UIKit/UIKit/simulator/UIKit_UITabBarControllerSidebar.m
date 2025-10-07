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
	class_addProtocol([UITabSidebarScrollTarget class], @protocol(UITabSidebarScrollTargetInstanceExports));
	class_addProtocol([UITabSidebarScrollTarget class], @protocol(UITabSidebarScrollTargetClassExports));
	class_addProtocol([UITabBarControllerSidebar class], @protocol(UITabBarControllerSidebarInstanceExports));
	class_addProtocol([UITabBarControllerSidebar class], @protocol(UITabBarControllerSidebarClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UITabBarControllerSidebarLayoutAutomatic"] = @0L;
	context[@"UITabBarControllerSidebarLayoutOverlap"] = @1L;
	context[@"UITabBarControllerSidebarLayoutTile"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void UIKit_UITabBarControllerSidebarProtocols()
{
	(void)@protocol(UITabBarControllerSidebarAnimating);
	(void)@protocol(UITabBarControllerSidebarDelegate);
}
void load_UIKit_UITabBarControllerSidebar_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
