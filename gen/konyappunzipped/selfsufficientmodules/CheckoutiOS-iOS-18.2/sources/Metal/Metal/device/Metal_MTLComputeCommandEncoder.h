#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLComputeCommandEncoder_symbols(JSContext*);
@protocol MTLComputeCommandEncoderInstanceExports_<JSExport, MTLCommandEncoderInstanceExports_>
@property (readonly) MTLDispatchType dispatchType;
-(void) setComputePipelineState: (id) state ;
-(void) setBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setBufferOffset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setBuffer: (id) buffer offset: (NSUInteger) offset attributeStride: (NSUInteger) stride atIndex: (NSUInteger) index ;
-(void) setBufferOffset: (NSUInteger) offset attributeStride: (NSUInteger) stride atIndex: (NSUInteger) index ;
-(void) setVisibleFunctionTable: (id) visibleFunctionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setIntersectionFunctionTable: (id) intersectionFunctionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setAccelerationStructure: (id) accelerationStructure atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setTexture: (id) texture atIndex: (NSUInteger) index ;
-(void) setSamplerState: (id) sampler atIndex: (NSUInteger) index ;
-(void) setSamplerState: (id) sampler lodMinClamp: (float) lodMinClamp lodMaxClamp: (float) lodMaxClamp atIndex: (NSUInteger) index ;
-(void) setThreadgroupMemoryLength: (NSUInteger) length atIndex: (NSUInteger) index ;
-(void) setImageblockWidth: (NSUInteger) width height: (NSUInteger) height ;
-(void) setStageInRegion: (MTLRegion) region ;
-(void) setStageInRegionWithIndirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) dispatchThreadgroups: (MTLSize) threadgroupsPerGrid threadsPerThreadgroup: (MTLSize) threadsPerThreadgroup ;
-(void) dispatchThreadgroupsWithIndirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset threadsPerThreadgroup: (MTLSize) threadsPerThreadgroup ;
-(void) dispatchThreads: (MTLSize) threadsPerGrid threadsPerThreadgroup: (MTLSize) threadsPerThreadgroup ;
-(void) updateFence: (id) fence ;
-(void) waitForFence: (id) fence ;
-(void) useResource: (id) resource usage: (MTLResourceUsage) usage ;
-(void) useHeap: (id) heap ;
-(void) executeCommandsInBuffer: (id) indirectCommandBuffer withRange: (NSRange) executionRange ;
-(void) executeCommandsInBuffer: (id) indirectCommandbuffer indirectBuffer: (id) indirectRangeBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) memoryBarrierWithScope: (MTLBarrierScope) scope ;
-(void) sampleCountersInBuffer: (id) sampleBuffer atSampleIndex: (NSUInteger) sampleIndex withBarrier: (BOOL) barrier ;
@end
@protocol MTLComputeCommandEncoderClassExports_<JSExport, MTLCommandEncoderClassExports_>
@end
#pragma clang diagnostic pop