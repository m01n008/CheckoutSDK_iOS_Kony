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
	class_addProtocol([UIDevice class], @protocol(UIDeviceInstanceExports));
	class_addProtocol([UIDevice class], @protocol(UIDeviceClassExports));
}
static void registerCFunctions(JSContext* context)
{
	context[@"UI_USER_INTERFACE_IDIOM"] = ^UIUserInterfaceIdiom() {
		return UI_USER_INTERFACE_IDIOM();
	};
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIDeviceBatteryStateUnknown"] = @0L;
	context[@"UIDeviceBatteryStateUnplugged"] = @1L;
	context[@"UIDeviceBatteryStateCharging"] = @2L;
	context[@"UIDeviceBatteryStateFull"] = @3L;


	context[@"UIUserInterfaceIdiomUnspecified"] = @-1L;
	context[@"UIUserInterfaceIdiomPhone"] = @0L;
	context[@"UIUserInterfaceIdiomPad"] = @1L;
	context[@"UIUserInterfaceIdiomTV"] = @2L;
	context[@"UIUserInterfaceIdiomCarPlay"] = @3L;
	context[@"UIUserInterfaceIdiomMac"] = @5L;
	context[@"UIUserInterfaceIdiomVision"] = @6L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIDeviceOrientationDidChangeNotification;
	if (p != NULL) context[@"UIDeviceOrientationDidChangeNotification"] = UIDeviceOrientationDidChangeNotification;
	p = (void*) &UIDeviceBatteryStateDidChangeNotification;
	if (p != NULL) context[@"UIDeviceBatteryStateDidChangeNotification"] = UIDeviceBatteryStateDidChangeNotification;
	p = (void*) &UIDeviceBatteryLevelDidChangeNotification;
	if (p != NULL) context[@"UIDeviceBatteryLevelDidChangeNotification"] = UIDeviceBatteryLevelDidChangeNotification;
	p = (void*) &UIDeviceProximityStateDidChangeNotification;
	if (p != NULL) context[@"UIDeviceProximityStateDidChangeNotification"] = UIDeviceProximityStateDidChangeNotification;
}
void UIKit_UIDeviceProtocols()
{
	(void)@protocol(UIInputViewAudioFeedback);
}
void load_UIKit_UIDevice_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
