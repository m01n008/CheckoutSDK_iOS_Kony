#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation JSValue (Metal_MTLAccelerationStructure)
+(JSValue*) valueWithMTLAccelerationStructureMotionInstanceDescriptor: (MTLAccelerationStructureMotionInstanceDescriptor) s inContext: (JSContext*) context {
	return [JSValue valueWithObject: @{
		@"options": @(s.options),
		@"mask": @(s.mask),
		@"intersectionFunctionTableOffset": @(s.intersectionFunctionTableOffset),
		@"accelerationStructureIndex": @(s.accelerationStructureIndex),
		@"userID": @(s.userID),
		@"motionTransformsStartIndex": @(s.motionTransformsStartIndex),
		@"motionTransformsCount": @(s.motionTransformsCount),
		@"motionStartBorderMode": @(s.motionStartBorderMode),
		@"motionEndBorderMode": @(s.motionEndBorderMode),
		@"motionStartTime": @(s.motionStartTime),
		@"motionEndTime": @(s.motionEndTime),
	} inContext: context];
}
-(MTLAccelerationStructureMotionInstanceDescriptor) toMTLAccelerationStructureMotionInstanceDescriptor {
	return (MTLAccelerationStructureMotionInstanceDescriptor) {
		(MTLAccelerationStructureInstanceOptions) [self[@"options"] toInt32],
		(uint32_t) [self[@"mask"] toUInt32],
		(uint32_t) [self[@"intersectionFunctionTableOffset"] toUInt32],
		(uint32_t) [self[@"accelerationStructureIndex"] toUInt32],
		(uint32_t) [self[@"userID"] toUInt32],
		(uint32_t) [self[@"motionTransformsStartIndex"] toUInt32],
		(uint32_t) [self[@"motionTransformsCount"] toUInt32],
		(MTLMotionBorderMode) [self[@"motionStartBorderMode"] toInt32],
		(MTLMotionBorderMode) [self[@"motionEndBorderMode"] toInt32],
		(float) [self[@"motionStartTime"] toDouble],
		(float) [self[@"motionEndTime"] toDouble],
	};
}
+(JSValue*) valueWithMTLIndirectAccelerationStructureMotionInstanceDescriptor: (MTLIndirectAccelerationStructureMotionInstanceDescriptor) s inContext: (JSContext*) context {
	return [JSValue valueWithObject: @{
		@"options": @(s.options),
		@"mask": @(s.mask),
		@"intersectionFunctionTableOffset": @(s.intersectionFunctionTableOffset),
		@"userID": @(s.userID),
		@"_impl": @(s.accelerationStructureID._impl),
		@"motionTransformsStartIndex": @(s.motionTransformsStartIndex),
		@"motionTransformsCount": @(s.motionTransformsCount),
		@"motionStartBorderMode": @(s.motionStartBorderMode),
		@"motionEndBorderMode": @(s.motionEndBorderMode),
		@"motionStartTime": @(s.motionStartTime),
		@"motionEndTime": @(s.motionEndTime),
	} inContext: context];
}
-(MTLIndirectAccelerationStructureMotionInstanceDescriptor) toMTLIndirectAccelerationStructureMotionInstanceDescriptor {
	return (MTLIndirectAccelerationStructureMotionInstanceDescriptor) {
		(MTLAccelerationStructureInstanceOptions) [self[@"options"] toInt32],
		(uint32_t) [self[@"mask"] toUInt32],
		(uint32_t) [self[@"intersectionFunctionTableOffset"] toUInt32],
		(uint32_t) [self[@"userID"] toUInt32],
		[self[@"accelerationStructureID"] toMTLResourceID],
		(uint32_t) [self[@"motionTransformsStartIndex"] toUInt32],
		(uint32_t) [self[@"motionTransformsCount"] toUInt32],
		(MTLMotionBorderMode) [self[@"motionStartBorderMode"] toInt32],
		(MTLMotionBorderMode) [self[@"motionEndBorderMode"] toInt32],
		(float) [self[@"motionStartTime"] toDouble],
		(float) [self[@"motionEndTime"] toDouble],
	};
}
@end
static void addProtocols()
{
	class_addProtocol([MTLAccelerationStructureDescriptor class], @protocol(MTLAccelerationStructureDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureDescriptor class], @protocol(MTLAccelerationStructureDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructureGeometryDescriptor class], @protocol(MTLAccelerationStructureGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureGeometryDescriptor class], @protocol(MTLAccelerationStructureGeometryDescriptorClassExports));
	class_addProtocol([MTLPrimitiveAccelerationStructureDescriptor class], @protocol(MTLPrimitiveAccelerationStructureDescriptorInstanceExports));
	class_addProtocol([MTLPrimitiveAccelerationStructureDescriptor class], @protocol(MTLPrimitiveAccelerationStructureDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructureTriangleGeometryDescriptor class], @protocol(MTLAccelerationStructureTriangleGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureTriangleGeometryDescriptor class], @protocol(MTLAccelerationStructureTriangleGeometryDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructureBoundingBoxGeometryDescriptor class], @protocol(MTLAccelerationStructureBoundingBoxGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureBoundingBoxGeometryDescriptor class], @protocol(MTLAccelerationStructureBoundingBoxGeometryDescriptorClassExports));
	class_addProtocol([MTLMotionKeyframeData class], @protocol(MTLMotionKeyframeDataInstanceExports));
	class_addProtocol([MTLMotionKeyframeData class], @protocol(MTLMotionKeyframeDataClassExports));
	class_addProtocol([MTLAccelerationStructureMotionTriangleGeometryDescriptor class], @protocol(MTLAccelerationStructureMotionTriangleGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureMotionTriangleGeometryDescriptor class], @protocol(MTLAccelerationStructureMotionTriangleGeometryDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructureMotionBoundingBoxGeometryDescriptor class], @protocol(MTLAccelerationStructureMotionBoundingBoxGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureMotionBoundingBoxGeometryDescriptor class], @protocol(MTLAccelerationStructureMotionBoundingBoxGeometryDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructureCurveGeometryDescriptor class], @protocol(MTLAccelerationStructureCurveGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureCurveGeometryDescriptor class], @protocol(MTLAccelerationStructureCurveGeometryDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructureMotionCurveGeometryDescriptor class], @protocol(MTLAccelerationStructureMotionCurveGeometryDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructureMotionCurveGeometryDescriptor class], @protocol(MTLAccelerationStructureMotionCurveGeometryDescriptorClassExports));
	class_addProtocol([MTLInstanceAccelerationStructureDescriptor class], @protocol(MTLInstanceAccelerationStructureDescriptorInstanceExports));
	class_addProtocol([MTLInstanceAccelerationStructureDescriptor class], @protocol(MTLInstanceAccelerationStructureDescriptorClassExports));
	class_addProtocol([MTLIndirectInstanceAccelerationStructureDescriptor class], @protocol(MTLIndirectInstanceAccelerationStructureDescriptorInstanceExports));
	class_addProtocol([MTLIndirectInstanceAccelerationStructureDescriptor class], @protocol(MTLIndirectInstanceAccelerationStructureDescriptorClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"MTLAccelerationStructureUsageNone"] = @0UL;
	context[@"MTLAccelerationStructureUsageRefit"] = @1UL;
	context[@"MTLAccelerationStructureUsagePreferFastBuild"] = @2UL;
	context[@"MTLAccelerationStructureUsageExtendedLimits"] = @4UL;


	context[@"MTLAccelerationStructureInstanceOptionNone"] = @0U;
	context[@"MTLAccelerationStructureInstanceOptionDisableTriangleCulling"] = @1U;
	context[@"MTLAccelerationStructureInstanceOptionTriangleFrontFacingWindingCounterClockwise"] = @2U;
	context[@"MTLAccelerationStructureInstanceOptionOpaque"] = @4U;
	context[@"MTLAccelerationStructureInstanceOptionNonOpaque"] = @8U;


	context[@"MTLMatrixLayoutColumnMajor"] = @0L;
	context[@"MTLMatrixLayoutRowMajor"] = @1L;


	context[@"MTLMotionBorderModeClamp"] = @0U;
	context[@"MTLMotionBorderModeVanish"] = @1U;


	context[@"MTLCurveTypeRound"] = @0L;
	context[@"MTLCurveTypeFlat"] = @1L;


	context[@"MTLCurveBasisBSpline"] = @0L;
	context[@"MTLCurveBasisCatmullRom"] = @1L;
	context[@"MTLCurveBasisLinear"] = @2L;
	context[@"MTLCurveBasisBezier"] = @3L;


	context[@"MTLCurveEndCapsNone"] = @0L;
	context[@"MTLCurveEndCapsDisk"] = @1L;
	context[@"MTLCurveEndCapsSphere"] = @2L;


	context[@"MTLAccelerationStructureInstanceDescriptorTypeDefault"] = @0UL;
	context[@"MTLAccelerationStructureInstanceDescriptorTypeUserID"] = @1UL;
	context[@"MTLAccelerationStructureInstanceDescriptorTypeMotion"] = @2UL;
	context[@"MTLAccelerationStructureInstanceDescriptorTypeIndirect"] = @3UL;
	context[@"MTLAccelerationStructureInstanceDescriptorTypeIndirectMotion"] = @4UL;


	context[@"MTLTransformTypePackedFloat4x3"] = @0L;
	context[@"MTLTransformTypeComponent"] = @1L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void Metal_MTLAccelerationStructureProtocols()
{
	(void)@protocol(MTLAccelerationStructure);
}
void load_Metal_MTLAccelerationStructure_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
