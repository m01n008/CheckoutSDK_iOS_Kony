#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLIndirectCommandEncoder_symbols(JSContext*);
@protocol MTLIndirectRenderCommandInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) setRenderPipelineState: (id) pipelineState ;
-(void) setVertexBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setFragmentBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setVertexBuffer: (id) buffer offset: (NSUInteger) offset attributeStride: (NSUInteger) stride atIndex: (NSUInteger) index ;
-(void) drawPatches: (NSUInteger) numberOfPatchControlPoints patchStart: (NSUInteger) patchStart patchCount: (NSUInteger) patchCount patchIndexBuffer: (id) patchIndexBuffer patchIndexBufferOffset: (NSUInteger) patchIndexBufferOffset instanceCount: (NSUInteger) instanceCount baseInstance: (NSUInteger) baseInstance tessellationFactorBuffer: (id) buffer tessellationFactorBufferOffset: (NSUInteger) offset tessellationFactorBufferInstanceStride: (NSUInteger) instanceStride ;
-(void) drawIndexedPatches: (NSUInteger) numberOfPatchControlPoints patchStart: (NSUInteger) patchStart patchCount: (NSUInteger) patchCount patchIndexBuffer: (id) patchIndexBuffer patchIndexBufferOffset: (NSUInteger) patchIndexBufferOffset controlPointIndexBuffer: (id) controlPointIndexBuffer controlPointIndexBufferOffset: (NSUInteger) controlPointIndexBufferOffset instanceCount: (NSUInteger) instanceCount baseInstance: (NSUInteger) baseInstance tessellationFactorBuffer: (id) buffer tessellationFactorBufferOffset: (NSUInteger) offset tessellationFactorBufferInstanceStride: (NSUInteger) instanceStride ;
-(void) drawPrimitives: (MTLPrimitiveType) primitiveType vertexStart: (NSUInteger) vertexStart vertexCount: (NSUInteger) vertexCount instanceCount: (NSUInteger) instanceCount baseInstance: (NSUInteger) baseInstance ;
-(void) drawIndexedPrimitives: (MTLPrimitiveType) primitiveType indexCount: (NSUInteger) indexCount indexType: (MTLIndexType) indexType indexBuffer: (id) indexBuffer indexBufferOffset: (NSUInteger) indexBufferOffset instanceCount: (NSUInteger) instanceCount baseVertex: (NSInteger) baseVertex baseInstance: (NSUInteger) baseInstance ;
-(void) setObjectThreadgroupMemoryLength: (NSUInteger) length atIndex: (NSUInteger) index ;
-(void) setObjectBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setMeshBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) drawMeshThreadgroups: (MTLSize) threadgroupsPerGrid threadsPerObjectThreadgroup: (MTLSize) threadsPerObjectThreadgroup threadsPerMeshThreadgroup: (MTLSize) threadsPerMeshThreadgroup ;
-(void) drawMeshThreads: (MTLSize) threadsPerGrid threadsPerObjectThreadgroup: (MTLSize) threadsPerObjectThreadgroup threadsPerMeshThreadgroup: (MTLSize) threadsPerMeshThreadgroup ;
-(void) setBarrier;
-(void) clearBarrier;
-(void) reset;
@end
@protocol MTLIndirectRenderCommandClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLIndirectComputeCommandInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) setComputePipelineState: (id) pipelineState ;
-(void) setKernelBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setKernelBuffer: (id) buffer offset: (NSUInteger) offset attributeStride: (NSUInteger) stride atIndex: (NSUInteger) index ;
-(void) concurrentDispatchThreadgroups: (MTLSize) threadgroupsPerGrid threadsPerThreadgroup: (MTLSize) threadsPerThreadgroup ;
-(void) concurrentDispatchThreads: (MTLSize) threadsPerGrid threadsPerThreadgroup: (MTLSize) threadsPerThreadgroup ;
-(void) setBarrier;
-(void) clearBarrier;
-(void) setImageblockWidth: (NSUInteger) width height: (NSUInteger) height ;
-(void) reset;
-(void) setThreadgroupMemoryLength: (NSUInteger) length atIndex: (NSUInteger) index ;
-(void) setStageInRegion: (MTLRegion) region ;
@end
@protocol MTLIndirectComputeCommandClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop