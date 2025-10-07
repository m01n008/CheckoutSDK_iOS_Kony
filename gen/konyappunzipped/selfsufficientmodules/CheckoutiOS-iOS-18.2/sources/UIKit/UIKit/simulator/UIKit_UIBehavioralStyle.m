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
	class_addProtocol([UIButton class], @protocol(UIButtonUIBehavioralStyleCategoryInstanceExports));
	class_addProtocol([UIButton class], @protocol(UIButtonUIBehavioralStyleCategoryClassExports));
	class_addProtocol([UISlider class], @protocol(UISliderUIBehavioralStyleCategoryInstanceExports));
	class_addProtocol([UISlider class], @protocol(UISliderUIBehavioralStyleCategoryClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIBehavioralStyleAutomatic"] = @0UL;
	context[@"UIBehavioralStylePad"] = @1UL;
	context[@"UIBehavioralStyleMac"] = @2UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIBehavioralStyle_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
