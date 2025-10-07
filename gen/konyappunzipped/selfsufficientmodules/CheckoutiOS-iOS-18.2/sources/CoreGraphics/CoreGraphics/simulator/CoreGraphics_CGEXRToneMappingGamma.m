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
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &kCGEXRToneMappingGammaDefog;
	if (p != NULL) context[@"kCGEXRToneMappingGammaDefog"] = [JSValue valueWithObject: (__bridge id) kCGEXRToneMappingGammaDefog inContext: context];
	p = (void*) &kCGEXRToneMappingGammaExposure;
	if (p != NULL) context[@"kCGEXRToneMappingGammaExposure"] = [JSValue valueWithObject: (__bridge id) kCGEXRToneMappingGammaExposure inContext: context];
	p = (void*) &kCGEXRToneMappingGammaKneeLow;
	if (p != NULL) context[@"kCGEXRToneMappingGammaKneeLow"] = [JSValue valueWithObject: (__bridge id) kCGEXRToneMappingGammaKneeLow inContext: context];
	p = (void*) &kCGEXRToneMappingGammaKneeHigh;
	if (p != NULL) context[@"kCGEXRToneMappingGammaKneeHigh"] = [JSValue valueWithObject: (__bridge id) kCGEXRToneMappingGammaKneeHigh inContext: context];
}
void load_CoreGraphics_CGEXRToneMappingGamma_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
