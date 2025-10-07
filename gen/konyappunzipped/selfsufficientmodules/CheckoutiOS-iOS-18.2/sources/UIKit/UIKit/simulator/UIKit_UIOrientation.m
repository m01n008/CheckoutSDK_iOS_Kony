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

	context[@"UIDeviceOrientationUnknown"] = @0L;
	context[@"UIDeviceOrientationPortrait"] = @1L;
	context[@"UIDeviceOrientationPortraitUpsideDown"] = @2L;
	context[@"UIDeviceOrientationLandscapeLeft"] = @3L;
	context[@"UIDeviceOrientationLandscapeRight"] = @4L;
	context[@"UIDeviceOrientationFaceUp"] = @5L;
	context[@"UIDeviceOrientationFaceDown"] = @6L;


	context[@"UIInterfaceOrientationUnknown"] = @0L;
	context[@"UIInterfaceOrientationPortrait"] = @1L;
	context[@"UIInterfaceOrientationPortraitUpsideDown"] = @2L;
	context[@"UIInterfaceOrientationLandscapeLeft"] = @4L;
	context[@"UIInterfaceOrientationLandscapeRight"] = @3L;


	context[@"UIInterfaceOrientationMaskPortrait"] = @2UL;
	context[@"UIInterfaceOrientationMaskLandscapeLeft"] = @16UL;
	context[@"UIInterfaceOrientationMaskLandscapeRight"] = @8UL;
	context[@"UIInterfaceOrientationMaskPortraitUpsideDown"] = @4UL;
	context[@"UIInterfaceOrientationMaskLandscape"] = @24UL;
	context[@"UIInterfaceOrientationMaskAll"] = @30UL;
	context[@"UIInterfaceOrientationMaskAllButUpsideDown"] = @26UL;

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
