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
}
static void registerCFunctions(JSContext* context)
{
	context[@"UIDeviceOrientationIsPortrait"] = ^BOOL(UIDeviceOrientation arg0) {
		return UIDeviceOrientationIsPortrait(arg0);
	};
	context[@"UIDeviceOrientationIsLandscape"] = ^BOOL(UIDeviceOrientation arg0) {
		return UIDeviceOrientationIsLandscape(arg0);
	};
	context[@"UIDeviceOrientationIsFlat"] = ^BOOL(UIDeviceOrientation arg0) {
		return UIDeviceOrientationIsFlat(arg0);
	};
	context[@"UIDeviceOrientationIsValidInterfaceOrientation"] = ^BOOL(UIDeviceOrientation arg0) {
		return UIDeviceOrientationIsValidInterfaceOrientation(arg0);
	};
	context[@"UIInterfaceOrientationIsPortrait"] = ^BOOL(UIInterfaceOrientation arg0) {
		return UIInterfaceOrientationIsPortrait(arg0);
	};
	context[@"UIInterfaceOrientationIsLandscape"] = ^BOOL(UIInterfaceOrientation arg0) {
		return UIInterfaceOrientationIsLandscape(arg0);
	};
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIDeviceOrientationUnknown"] = @0;
	context[@"UIDeviceOrientationPortrait"] = @1;
	context[@"UIDeviceOrientationPortraitUpsideDown"] = @2;
	context[@"UIDeviceOrientationLandscapeLeft"] = @3;
	context[@"UIDeviceOrientationLandscapeRight"] = @4;
	context[@"UIDeviceOrientationFaceUp"] = @5;
	context[@"UIDeviceOrientationFaceDown"] = @6;


	context[@"UIInterfaceOrientationUnknown"] = @0;
	context[@"UIInterfaceOrientationPortrait"] = @1;
	context[@"UIInterfaceOrientationPortraitUpsideDown"] = @2;
	context[@"UIInterfaceOrientationLandscapeLeft"] = @4;
	context[@"UIInterfaceOrientationLandscapeRight"] = @3;


	context[@"UIInterfaceOrientationMaskPortrait"] = @2U;
	context[@"UIInterfaceOrientationMaskLandscapeLeft"] = @16U;
	context[@"UIInterfaceOrientationMaskLandscapeRight"] = @8U;
	context[@"UIInterfaceOrientationMaskPortraitUpsideDown"] = @4U;
	context[@"UIInterfaceOrientationMaskLandscape"] = @24U;
	context[@"UIInterfaceOrientationMaskAll"] = @30U;
	context[@"UIInterfaceOrientationMaskAllButUpsideDown"] = @26U;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIOrientation_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
