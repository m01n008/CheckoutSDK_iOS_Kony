#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLRenderCommandEncoder_symbols(JSContext*);
@interface JSValue (Metal_MTLRenderCommandEncoder)
+(JSValue*) valueWithMTLScissorRect: (MTLScissorRect) s inContext: (JSContext*) context;
-(MTLScissorRect) toMTLScissorRect;
+(JSValue*) valueWithMTLViewport: (MTLViewport) s inContext: (JSContext*) context;
-(MTLViewport) toMTLViewport;
+(JSValue*) valueWithMTLDrawPrimitivesIndirectArguments: (MTLDrawPrimitivesIndirectArguments) s inContext: (JSContext*) context;
-(MTLDrawPrimitivesIndirectArguments) toMTLDrawPrimitivesIndirectArguments;
+(JSValue*) valueWithMTLDrawIndexedPrimitivesIndirectArguments: (MTLDrawIndexedPrimitivesIndirectArguments) s inContext: (JSContext*) context;
-(MTLDrawIndexedPrimitivesIndirectArguments) toMTLDrawIndexedPrimitivesIndirectArguments;
+(JSValue*) valueWithMTLVertexAmplificationViewMapping: (MTLVertexAmplificationViewMapping) s inContext: (JSContext*) context;
-(MTLVertexAmplificationViewMapping) toMTLVertexAmplificationViewMapping;
+(JSValue*) valueWithMTLDrawPatchIndirectArguments: (MTLDrawPatchIndirectArguments) s inContext: (JSContext*) context;
-(MTLDrawPatchIndirectArguments) toMTLDrawPatchIndirectArguments;
@end
@protocol MTLRenderCommandEncoderInstanceExports_<JSExport, MTLCommandEncoderInstanceExports_>
@property (readonly) NSUInteger tileWidth;
@property (readonly) NSUInteger tileHeight;
-(void) setRenderPipelineState: (id) pipelineState ;
-(void) setVertexBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setVertexBufferOffset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setVertexBuffer: (id) buffer offset: (NSUInteger) offset attributeStride: (NSUInteger) stride atIndex: (NSUInteger) index ;
-(void) setVertexBufferOffset: (NSUInteger) offset attributeStride: (NSUInteger) stride atIndex: (NSUInteger) index ;
-(void) setVertexTexture: (id) texture atIndex: (NSUInteger) index ;
-(void) setVertexSamplerState: (id) sampler atIndex: (NSUInteger) index ;
-(void) setVertexSamplerState: (id) sampler lodMinClamp: (float) lodMinClamp lodMaxClamp: (float) lodMaxClamp atIndex: (NSUInteger) index ;
-(void) setVertexVisibleFunctionTable: (id) functionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setVertexIntersectionFunctionTable: (id) intersectionFunctionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setVertexAccelerationStructure: (id) accelerationStructure atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setViewport: (MTLViewport) viewport ;
-(void) setFrontFacingWinding: (MTLWinding) frontFacingWinding ;
-(void) setCullMode: (MTLCullMode) cullMode ;
-(void) setDepthClipMode: (MTLDepthClipMode) depthClipMode ;
-(void) setDepthBias: (float) depthBias slopeScale: (float) slopeScale clamp: (float) clamp ;
-(void) setScissorRect: (MTLScissorRect) rect ;
-(void) setTriangleFillMode: (MTLTriangleFillMode) fillMode ;
-(void) setFragmentBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setFragmentBufferOffset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setFragmentTexture: (id) texture atIndex: (NSUInteger) index ;
-(void) setFragmentSamplerState: (id) sampler atIndex: (NSUInteger) index ;
-(void) setFragmentSamplerState: (id) sampler lodMinClamp: (float) lodMinClamp lodMaxClamp: (float) lodMaxClamp atIndex: (NSUInteger) index ;
-(void) setFragmentVisibleFunctionTable: (id) functionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setFragmentIntersectionFunctionTable: (id) intersectionFunctionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setFragmentAccelerationStructure: (id) accelerationStructure atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setBlendColorRed: (float) red green: (float) green blue: (float) blue alpha: (float) alpha ;
-(void) setDepthStencilState: (id) depthStencilState ;
-(void) setStencilReferenceValue: (uint32_t) referenceValue ;
-(void) setStencilFrontReferenceValue: (uint32_t) frontReferenceValue backReferenceValue: (uint32_t) backReferenceValue ;
-(void) setVisibilityResultMode: (MTLVisibilityResultMode) mode offset: (NSUInteger) offset ;
-(void) setColorStoreAction: (MTLStoreAction) storeAction atIndex: (NSUInteger) colorAttachmentIndex ;
-(void) setDepthStoreAction: (MTLStoreAction) storeAction ;
-(void) setStencilStoreAction: (MTLStoreAction) storeAction ;
-(void) setColorStoreActionOptions: (MTLStoreActionOptions) storeActionOptions atIndex: (NSUInteger) colorAttachmentIndex ;
-(void) setDepthStoreActionOptions: (MTLStoreActionOptions) storeActionOptions ;
-(void) setStencilStoreActionOptions: (MTLStoreActionOptions) storeActionOptions ;
-(void) setObjectBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setObjectBufferOffset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setObjectTexture: (id) texture atIndex: (NSUInteger) index ;
-(void) setObjectSamplerState: (id) sampler atIndex: (NSUInteger) index ;
-(void) setObjectSamplerState: (id) sampler lodMinClamp: (float) lodMinClamp lodMaxClamp: (float) lodMaxClamp atIndex: (NSUInteger) index ;
-(void) setObjectThreadgroupMemoryLength: (NSUInteger) length atIndex: (NSUInteger) index ;
-(void) setMeshBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setMeshBufferOffset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setMeshTexture: (id) texture atIndex: (NSUInteger) index ;
-(void) setMeshSamplerState: (id) sampler atIndex: (NSUInteger) index ;
-(void) setMeshSamplerState: (id) sampler lodMinClamp: (float) lodMinClamp lodMaxClamp: (float) lodMaxClamp atIndex: (NSUInteger) index ;
-(void) drawMeshThreadgroups: (MTLSize) threadgroupsPerGrid threadsPerObjectThreadgroup: (MTLSize) threadsPerObjectThreadgroup threadsPerMeshThreadgroup: (MTLSize) threadsPerMeshThreadgroup ;
-(void) drawMeshThreads: (MTLSize) threadsPerGrid threadsPerObjectThreadgroup: (MTLSize) threadsPerObjectThreadgroup threadsPerMeshThreadgroup: (MTLSize) threadsPerMeshThreadgroup ;
-(void) drawMeshThreadgroupsWithIndirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset threadsPerObjectThreadgroup: (MTLSize) threadsPerObjectThreadgroup threadsPerMeshThreadgroup: (MTLSize) threadsPerMeshThreadgroup ;
-(void) drawPrimitives: (MTLPrimitiveType) primitiveType vertexStart: (NSUInteger) vertexStart vertexCount: (NSUInteger) vertexCount instanceCount: (NSUInteger) instanceCount ;
-(void) drawPrimitives: (MTLPrimitiveType) primitiveType vertexStart: (NSUInteger) vertexStart vertexCount: (NSUInteger) vertexCount ;
-(void) drawIndexedPrimitives: (MTLPrimitiveType) primitiveType indexCount: (NSUInteger) indexCount indexType: (MTLIndexType) indexType indexBuffer: (id) indexBuffer indexBufferOffset: (NSUInteger) indexBufferOffset instanceCount: (NSUInteger) instanceCount ;
-(void) drawIndexedPrimitives: (MTLPrimitiveType) primitiveType indexCount: (NSUInteger) indexCount indexType: (MTLIndexType) indexType indexBuffer: (id) indexBuffer indexBufferOffset: (NSUInteger) indexBufferOffset ;
-(void) drawPrimitives: (MTLPrimitiveType) primitiveType vertexStart: (NSUInteger) vertexStart vertexCount: (NSUInteger) vertexCount instanceCount: (NSUInteger) instanceCount baseInstance: (NSUInteger) baseInstance ;
-(void) drawIndexedPrimitives: (MTLPrimitiveType) primitiveType indexCount: (NSUInteger) indexCount indexType: (MTLIndexType) indexType indexBuffer: (id) indexBuffer indexBufferOffset: (NSUInteger) indexBufferOffset instanceCount: (NSUInteger) instanceCount baseVertex: (NSInteger) baseVertex baseInstance: (NSUInteger) baseInstance ;
-(void) drawPrimitives: (MTLPrimitiveType) primitiveType indirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) drawIndexedPrimitives: (MTLPrimitiveType) primitiveType indexType: (MTLIndexType) indexType indexBuffer: (id) indexBuffer indexBufferOffset: (NSUInteger) indexBufferOffset indirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) updateFence: (id) fence afterStages: (MTLRenderStages) stages ;
-(void) waitForFence: (id) fence beforeStages: (MTLRenderStages) stages ;
-(void) setTessellationFactorBuffer: (id) buffer offset: (NSUInteger) offset instanceStride: (NSUInteger) instanceStride ;
-(void) setTessellationFactorScale: (float) scale ;
-(void) drawPatches: (NSUInteger) numberOfPatchControlPoints patchStart: (NSUInteger) patchStart patchCount: (NSUInteger) patchCount patchIndexBuffer: (id) patchIndexBuffer patchIndexBufferOffset: (NSUInteger) patchIndexBufferOffset instanceCount: (NSUInteger) instanceCount baseInstance: (NSUInteger) baseInstance ;
-(void) drawPatches: (NSUInteger) numberOfPatchControlPoints patchIndexBuffer: (id) patchIndexBuffer patchIndexBufferOffset: (NSUInteger) patchIndexBufferOffset indirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) drawIndexedPatches: (NSUInteger) numberOfPatchControlPoints patchStart: (NSUInteger) patchStart patchCount: (NSUInteger) patchCount patchIndexBuffer: (id) patchIndexBuffer patchIndexBufferOffset: (NSUInteger) patchIndexBufferOffset controlPointIndexBuffer: (id) controlPointIndexBuffer controlPointIndexBufferOffset: (NSUInteger) controlPointIndexBufferOffset instanceCount: (NSUInteger) instanceCount baseInstance: (NSUInteger) baseInstance ;
-(void) drawIndexedPatches: (NSUInteger) numberOfPatchControlPoints patchIndexBuffer: (id) patchIndexBuffer patchIndexBufferOffset: (NSUInteger) patchIndexBufferOffset controlPointIndexBuffer: (id) controlPointIndexBuffer controlPointIndexBufferOffset: (NSUInteger) controlPointIndexBufferOffset indirectBuffer: (id) indirectBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) setTileBuffer: (id) buffer offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setTileBufferOffset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) setTileTexture: (id) texture atIndex: (NSUInteger) index ;
-(void) setTileSamplerState: (id) sampler atIndex: (NSUInteger) index ;
-(void) setTileSamplerState: (id) sampler lodMinClamp: (float) lodMinClamp lodMaxClamp: (float) lodMaxClamp atIndex: (NSUInteger) index ;
-(void) setTileVisibleFunctionTable: (id) functionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setTileIntersectionFunctionTable: (id) intersectionFunctionTable atBufferIndex: (NSUInteger) bufferIndex ;
-(void) setTileAccelerationStructure: (id) accelerationStructure atBufferIndex: (NSUInteger) bufferIndex ;
-(void) dispatchThreadsPerTile: (MTLSize) threadsPerTile ;
-(void) setThreadgroupMemoryLength: (NSUInteger) length offset: (NSUInteger) offset atIndex: (NSUInteger) index ;
-(void) useResource: (id) resource usage: (MTLResourceUsage) usage ;
-(void) useResource: (id) resource usage: (MTLResourceUsage) usage stages: (MTLRenderStages) stages ;
-(void) useHeap: (id) heap ;
-(void) useHeap: (id) heap stages: (MTLRenderStages) stages ;
-(void) executeCommandsInBuffer: (id) indirectCommandBuffer withRange: (NSRange) executionRange ;
-(void) executeCommandsInBuffer: (id) indirectCommandbuffer indirectBuffer: (id) indirectRangeBuffer indirectBufferOffset: (NSUInteger) indirectBufferOffset ;
-(void) memoryBarrierWithScope: (MTLBarrierScope) scope afterStages: (MTLRenderStages) after beforeStages: (MTLRenderStages) before ;
-(void) sampleCountersInBuffer: (id) sampleBuffer atSampleIndex: (NSUInteger) sampleIndex withBarrier: (BOOL) barrier ;
@end
@protocol MTLRenderCommandEncoderClassExports_<JSExport, MTLCommandEncoderClassExports_>
@end
#pragma clang diagnostic pop