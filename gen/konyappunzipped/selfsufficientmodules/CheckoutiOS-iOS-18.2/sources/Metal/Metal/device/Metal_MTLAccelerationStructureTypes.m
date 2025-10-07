#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation JSValue (Metal_MTLAccelerationStructureTypes)
+(JSValue*) valueWithMTLPackedFloatQuaternion: (MTLPackedFloatQuaternion) s inContext: (JSContext*) context {
	return [JSValue valueWithObject: @{
		@"x": @(s.x),
		@"y": @(s.y),
		@"z": @(s.z),
		@"w": @(s.w),
	} inContext: context];
}
-(MTLPackedFloatQuaternion) toMTLPackedFloatQuaternion {
	return (MTLPackedFloatQuaternion) {
		(float) [self[@"x"] toDouble],
		(float) [self[@"y"] toDouble],
		(float) [self[@"z"] toDouble],
		(float) [self[@"w"] toDouble],
	};
}
@end
static void addProtocols()
{
}
static void registerCFunctions(JSContext* context)
{
	context[@"MTLPackedFloat3Make"] = ^MTLPackedFloat3(float arg0, float arg1, float arg2) {
		return MTLPackedFloat3Make(arg0, arg1, arg2);
	};
	context[@"MTLPackedFloatQuaternionMake"] = ^MTLPackedFloatQuaternion(float arg0, float arg1, float arg2, float arg3) {
		return MTLPackedFloatQuaternionMake(arg0, arg1, arg2, arg3);
	};
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_Metal_MTLAccelerationStructureTypes_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
