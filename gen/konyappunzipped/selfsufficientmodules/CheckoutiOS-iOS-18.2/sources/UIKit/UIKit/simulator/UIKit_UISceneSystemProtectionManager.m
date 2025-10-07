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
	class_addProtocol([UISceneSystemProtectionManager class], @protocol(UISceneSystemProtectionManagerInstanceExports));
	class_addProtocol([UISceneSystemProtectionManager class], @protocol(UISceneSystemProtectionManagerClassExports));
	class_addProtocol([UIScene class], @protocol(UISceneSystemProtectionCategoryInstanceExports));
	class_addProtocol([UIScene class], @protocol(UISceneSystemProtectionCategoryClassExports));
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
	p = (void*) &UISceneSystemProtectionDidChangeNotification;
	if (p != NULL) context[@"UISceneSystemProtectionDidChangeNotification"] = UISceneSystemProtectionDidChangeNotification;
}
void load_UIKit_UISceneSystemProtectionManager_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
