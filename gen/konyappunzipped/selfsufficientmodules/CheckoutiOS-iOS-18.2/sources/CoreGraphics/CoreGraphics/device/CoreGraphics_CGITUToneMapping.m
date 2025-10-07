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
	p = (void*) &kCGUse100nitsHLGOOTF;
	if (p != NULL) context[@"kCGUse100nitsHLGOOTF"] = [JSValue valueWithObject: (__bridge id) kCGUse100nitsHLGOOTF inContext: context];
	p = (void*) &kCGUseBT1886ForCoreVideoGamma;
	if (p != NULL) context[@"kCGUseBT1886ForCoreVideoGamma"] = [JSValue valueWithObject: (__bridge id) kCGUseBT1886ForCoreVideoGamma inContext: context];
	p = (void*) &kCGSkipBoostToHDR;
	if (p != NULL) context[@"kCGSkipBoostToHDR"] = [JSValue valueWithObject: (__bridge id) kCGSkipBoostToHDR inContext: context];
	p = (void*) &kCGUseLegacyHDREcosystem;
	if (p != NULL) context[@"kCGUseLegacyHDREcosystem"] = [JSValue valueWithObject: (__bridge id) kCGUseLegacyHDREcosystem inContext: context];
}
void load_CoreGraphics_CGITUToneMapping_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
