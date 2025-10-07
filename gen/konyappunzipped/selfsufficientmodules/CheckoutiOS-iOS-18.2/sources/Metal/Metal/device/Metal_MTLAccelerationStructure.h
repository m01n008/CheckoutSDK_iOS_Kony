#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLAccelerationStructure_symbols(JSContext*);
@interface JSValue (Metal_MTLAccelerationStructure)
+(JSValue*) valueWithMTLAccelerationStructureMotionInstanceDescriptor: (MTLAccelerationStructureMotionInstanceDescriptor) s inContext: (JSContext*) context;
-(MTLAccelerationStructureMotionInstanceDescriptor) toMTLAccelerationStructureMotionInstanceDescriptor;
+(JSValue*) valueWithMTLIndirectAccelerationStructureMotionInstanceDescriptor: (MTLIndirectAccelerationStructureMotionInstanceDescriptor) s inContext: (JSContext*) context;
-(MTLIndirectAccelerationStructureMotionInstanceDescriptor) toMTLIndirectAccelerationStructureMotionInstanceDescriptor;
@end
@protocol MTLAccelerationStructureDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLAccelerationStructureUsage usage;
@end
@protocol MTLAccelerationStructureDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLAccelerationStructureGeometryDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) NSUInteger intersectionFunctionTableOffset;
@property (nonatomic) BOOL opaque;
@property (nonatomic) BOOL allowDuplicateIntersectionFunctionInvocation;
@property (copy,nonatomic) NSString * label;
@property (retain,nonatomic) id primitiveDataBuffer;
@property (nonatomic) NSUInteger primitiveDataBufferOffset;
@property (nonatomic) NSUInteger primitiveDataStride;
@property (nonatomic) NSUInteger primitiveDataElementSize;
@end
@protocol MTLAccelerationStructureGeometryDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLPrimitiveAccelerationStructureDescriptorInstanceExports<JSExport>
@property (retain,nonatomic) NSArray * geometryDescriptors;
@property (nonatomic) MTLMotionBorderMode motionStartBorderMode;
@property (nonatomic) MTLMotionBorderMode motionEndBorderMode;
@property (nonatomic) float motionStartTime;
@property (nonatomic) float motionEndTime;
@property (nonatomic) NSUInteger motionKeyframeCount;
@end
@protocol MTLPrimitiveAccelerationStructureDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLAccelerationStructureTriangleGeometryDescriptorInstanceExports<JSExport>
@property (retain,nonatomic) id vertexBuffer;
@property (nonatomic) NSUInteger vertexBufferOffset;
@property (nonatomic) MTLAttributeFormat vertexFormat;
@property (nonatomic) NSUInteger vertexStride;
@property (retain,nonatomic) id indexBuffer;
@property (nonatomic) NSUInteger indexBufferOffset;
@property (nonatomic) MTLIndexType indexType;
@property (nonatomic) NSUInteger triangleCount;
@property (retain,nonatomic) id transformationMatrixBuffer;
@property (nonatomic) NSUInteger transformationMatrixBufferOffset;
@property (nonatomic) MTLMatrixLayout transformationMatrixLayout;
@end
@protocol MTLAccelerationStructureTriangleGeometryDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLAccelerationStructureBoundingBoxGeometryDescriptorInstanceExports<JSExport>
@property (retain,nonatomic) id boundingBoxBuffer;
@property (nonatomic) NSUInteger boundingBoxBufferOffset;
@property (nonatomic) NSUInteger boundingBoxStride;
@property (nonatomic) NSUInteger boundingBoxCount;
@end
@protocol MTLAccelerationStructureBoundingBoxGeometryDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLMotionKeyframeDataInstanceExports<JSExport>
@property (retain,nonatomic) id buffer;
@property (nonatomic) NSUInteger offset;
@end
@protocol MTLMotionKeyframeDataClassExports<JSExport>
+(id) data;
@end
@protocol MTLAccelerationStructureMotionTriangleGeometryDescriptorInstanceExports<JSExport>
@property (copy,nonatomic) NSArray * vertexBuffers;
@property (nonatomic) MTLAttributeFormat vertexFormat;
@property (nonatomic) NSUInteger vertexStride;
@property (retain,nonatomic) id indexBuffer;
@property (nonatomic) NSUInteger indexBufferOffset;
@property (nonatomic) MTLIndexType indexType;
@property (nonatomic) NSUInteger triangleCount;
@property (retain,nonatomic) id transformationMatrixBuffer;
@property (nonatomic) NSUInteger transformationMatrixBufferOffset;
@property (nonatomic) MTLMatrixLayout transformationMatrixLayout;
@end
@protocol MTLAccelerationStructureMotionTriangleGeometryDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLAccelerationStructureMotionBoundingBoxGeometryDescriptorInstanceExports<JSExport>
@property (copy,nonatomic) NSArray * boundingBoxBuffers;
@property (nonatomic) NSUInteger boundingBoxStride;
@property (nonatomic) NSUInteger boundingBoxCount;
@end
@protocol MTLAccelerationStructureMotionBoundingBoxGeometryDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLAccelerationStructureCurveGeometryDescriptorInstanceExports<JSExport>
@property (retain,nonatomic) id controlPointBuffer;
@property (nonatomic) NSUInteger controlPointBufferOffset;
@property (nonatomic) NSUInteger controlPointCount;
@property (nonatomic) NSUInteger controlPointStride;
@property (nonatomic) MTLAttributeFormat controlPointFormat;
@property (retain,nonatomic) id radiusBuffer;
@property (nonatomic) NSUInteger radiusBufferOffset;
@property (nonatomic) MTLAttributeFormat radiusFormat;
@property (nonatomic) NSUInteger radiusStride;
@property (retain,nonatomic) id indexBuffer;
@property (nonatomic) NSUInteger indexBufferOffset;
@property (nonatomic) MTLIndexType indexType;
@property (nonatomic) NSUInteger segmentCount;
@property (nonatomic) NSUInteger segmentControlPointCount;
@property (nonatomic) MTLCurveType curveType;
@property (nonatomic) MTLCurveBasis curveBasis;
@property (nonatomic) MTLCurveEndCaps curveEndCaps;
@end
@protocol MTLAccelerationStructureCurveGeometryDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLAccelerationStructureMotionCurveGeometryDescriptorInstanceExports<JSExport>
@property (copy,nonatomic) NSArray * controlPointBuffers;
@property (nonatomic) NSUInteger controlPointCount;
@property (nonatomic) NSUInteger controlPointStride;
@property (nonatomic) MTLAttributeFormat controlPointFormat;
@property (copy,nonatomic) NSArray * radiusBuffers;
@property (nonatomic) MTLAttributeFormat radiusFormat;
@property (nonatomic) NSUInteger radiusStride;
@property (retain,nonatomic) id indexBuffer;
@property (nonatomic) NSUInteger indexBufferOffset;
@property (nonatomic) MTLIndexType indexType;
@property (nonatomic) NSUInteger segmentCount;
@property (nonatomic) NSUInteger segmentControlPointCount;
@property (nonatomic) MTLCurveType curveType;
@property (nonatomic) MTLCurveBasis curveBasis;
@property (nonatomic) MTLCurveEndCaps curveEndCaps;
@end
@protocol MTLAccelerationStructureMotionCurveGeometryDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLInstanceAccelerationStructureDescriptorInstanceExports<JSExport>
@property (retain,nonatomic) id instanceDescriptorBuffer;
@property (nonatomic) NSUInteger instanceDescriptorBufferOffset;
@property (nonatomic) NSUInteger instanceDescriptorStride;
@property (nonatomic) NSUInteger instanceCount;
@property (retain,nonatomic) NSArray * instancedAccelerationStructures;
@property (nonatomic) MTLAccelerationStructureInstanceDescriptorType instanceDescriptorType;
@property (retain,nonatomic) id motionTransformBuffer;
@property (nonatomic) NSUInteger motionTransformBufferOffset;
@property (nonatomic) NSUInteger motionTransformCount;
@property (nonatomic) MTLMatrixLayout instanceTransformationMatrixLayout;
@property (nonatomic) MTLTransformType motionTransformType;
@property (nonatomic) NSUInteger motionTransformStride;
@end
@protocol MTLInstanceAccelerationStructureDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLIndirectInstanceAccelerationStructureDescriptorInstanceExports<JSExport>
@property (retain,nonatomic) id instanceDescriptorBuffer;
@property (nonatomic) NSUInteger instanceDescriptorBufferOffset;
@property (nonatomic) NSUInteger instanceDescriptorStride;
@property (nonatomic) NSUInteger maxInstanceCount;
@property (retain,nonatomic) id instanceCountBuffer;
@property (nonatomic) NSUInteger instanceCountBufferOffset;
@property (nonatomic) MTLAccelerationStructureInstanceDescriptorType instanceDescriptorType;
@property (retain,nonatomic) id motionTransformBuffer;
@property (nonatomic) NSUInteger motionTransformBufferOffset;
@property (nonatomic) NSUInteger maxMotionTransformCount;
@property (retain,nonatomic) id motionTransformCountBuffer;
@property (nonatomic) NSUInteger motionTransformCountBufferOffset;
@property (nonatomic) MTLMatrixLayout instanceTransformationMatrixLayout;
@property (nonatomic) MTLTransformType motionTransformType;
@property (nonatomic) NSUInteger motionTransformStride;
@end
@protocol MTLIndirectInstanceAccelerationStructureDescriptorClassExports<JSExport>
+(id) descriptor;
@end
@protocol MTLAccelerationStructureInstanceExports_<JSExport, MTLResourceInstanceExports_>
@property (readonly,nonatomic) NSUInteger size;
@property (readonly) MTLResourceID gpuResourceID;
@end
@protocol MTLAccelerationStructureClassExports_<JSExport, MTLResourceClassExports_>
@end
#pragma clang diagnostic pop