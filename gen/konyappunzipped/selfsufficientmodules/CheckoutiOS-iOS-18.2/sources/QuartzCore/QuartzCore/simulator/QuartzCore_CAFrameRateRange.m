#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation JSValue (QuartzCore_CAFrameRateRange)
+(JSValue*) valueWithCAFrameRateRange: (CAFrameRateRange) s inContext: (JSContext*) context {
	return [JSValue valueWithObject: @{
		@"minimum": @(s.minimum),
		@"maximum": @(s.maximum),
		@"preferred": @(s.preferred),
	} inContext: context];
}
-(CAFrameRateRange) toCAFrameRateRange {
	return (CAFrameRateRange) {
		(float) [self[@"minimum"] toDouble],
		(float) [self[@"maximum"] toDouble],
		(float) [self[@"preferred"] toDouble],
	};
}
@end
static void addProtocols()
{
}
static void registerCFunctions(JSContext* context)
{
	context[@"CAFrameRateRangeMake"] = ^CAFrameRateRange(float arg0, float arg1, float arg2) {
		return CAFrameRateRangeMake(arg0, arg1, arg2);
	};
	context[@"CAFrameRateRangeIsEqualToRange"] = ^_Bool(CAFrameRateRange arg0, CAFrameRateRange arg1) {
		return CAFrameRateRangeIsEqualToRange(arg0, arg1);
	};
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &CAFrameRateRangeDefault;
	if (p != NULL) context[@"CAFrameRateRangeDefault"] = [JSValue valueWithCAFrameRateRange: CAFrameRateRangeDefault inContext: context];
}
void load_QuartzCore_CAFrameRateRange_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
