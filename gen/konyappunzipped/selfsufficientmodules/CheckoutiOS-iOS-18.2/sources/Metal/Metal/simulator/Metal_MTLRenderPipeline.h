#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLRenderPipeline_symbols(JSContext*);
@protocol MTLRenderPipelineColorAttachmentDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLPixelFormat pixelFormat;
@property (getter=isBlendingEnabled,nonatomic) BOOL blendingEnabled;
@property (nonatomic) MTLBlendFactor sourceRGBBlendFactor;
@property (nonatomic) MTLBlendFactor destinationRGBBlendFactor;
@property (nonatomic) MTLBlendOperation rgbBlendOperation;
@property (nonatomic) MTLBlendFactor sourceAlphaBlendFactor;
@property (nonatomic) MTLBlendFactor destinationAlphaBlendFactor;
@property (nonatomic) MTLBlendOperation alphaBlendOperation;
@property (nonatomic) MTLColorWriteMask writeMask;
@end
@protocol MTLRenderPipelineColorAttachmentDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRenderPipelineReflectionInstanceExports<JSExport>
@property (readonly) NSArray * vertexBindings;
@property (readonly) NSArray * fragmentBindings;
@property (readonly) NSArray * tileBindings;
@property (readonly) NSArray * objectBindings;
@property (readonly) NSArray * meshBindings;
@property (readonly) NSArray * vertexArguments;
@property (readonly) NSArray * fragmentArguments;
@property (readonly) NSArray * tileArguments;
@end
@protocol MTLRenderPipelineReflectionClassExports<JSExport>
@end
@protocol MTLRenderPipelineDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (copy,nonatomic) NSString * label;
@property (readwrite,nonatomic,strong) id vertexFunction;
@property (readwrite,nonatomic,strong) id fragmentFunction;
@property (copy,nonatomic) MTLVertexDescriptor * vertexDescriptor;
@property (readwrite,nonatomic) NSUInteger sampleCount;
@property (readwrite,nonatomic) NSUInteger rasterSampleCount;
@property (getter=isAlphaToCoverageEnabled,readwrite,nonatomic) BOOL alphaToCoverageEnabled;
@property (getter=isAlphaToOneEnabled,readwrite,nonatomic) BOOL alphaToOneEnabled;
@property (getter=isRasterizationEnabled,readwrite,nonatomic) BOOL rasterizationEnabled;
@property (readwrite,nonatomic) NSUInteger maxVertexAmplificationCount;
@property (readonly) MTLRenderPipelineColorAttachmentDescriptorArray * colorAttachments;
@property (nonatomic) MTLPixelFormat depthAttachmentPixelFormat;
@property (nonatomic) MTLPixelFormat stencilAttachmentPixelFormat;
@property (readwrite,nonatomic) MTLPrimitiveTopologyClass inputPrimitiveTopology;
@property (readwrite,nonatomic) MTLTessellationPartitionMode tessellationPartitionMode;
@property (readwrite,nonatomic) NSUInteger maxTessellationFactor;
@property (getter=isTessellationFactorScaleEnabled,readwrite,nonatomic) BOOL tessellationFactorScaleEnabled;
@property (readwrite,nonatomic) MTLTessellationFactorFormat tessellationFactorFormat;
@property (readwrite,nonatomic) MTLTessellationControlPointIndexType tessellationControlPointIndexType;
@property (readwrite,nonatomic) MTLTessellationFactorStepFunction tessellationFactorStepFunction;
@property (readwrite,nonatomic) MTLWinding tessellationOutputWindingOrder;
@property (readonly) MTLPipelineBufferDescriptorArray * vertexBuffers;
@property (readonly) MTLPipelineBufferDescriptorArray * fragmentBuffers;
@property (readwrite,nonatomic) BOOL supportIndirectCommandBuffers;
@property (readwrite,copy,nonatomic) NSArray * binaryArchives;
@property (readwrite,copy,nonatomic) NSArray * vertexPreloadedLibraries;
@property (readwrite,copy,nonatomic) NSArray * fragmentPreloadedLibraries;
@property (copy,nonatomic) MTLLinkedFunctions * vertexLinkedFunctions;
@property (copy,nonatomic) MTLLinkedFunctions * fragmentLinkedFunctions;
@property (readwrite,nonatomic) BOOL supportAddingVertexBinaryFunctions;
@property (readwrite,nonatomic) BOOL supportAddingFragmentBinaryFunctions;
@property (readwrite,nonatomic) NSUInteger maxVertexCallStackDepth;
@property (readwrite,nonatomic) NSUInteger maxFragmentCallStackDepth;
@property (readwrite,nonatomic) MTLShaderValidation shaderValidation;
-(void) reset;
@end
@protocol MTLRenderPipelineDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRenderPipelineFunctionsDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (copy,nonatomic) NSArray * vertexAdditionalBinaryFunctions;
@property (copy,nonatomic) NSArray * fragmentAdditionalBinaryFunctions;
@property (copy,nonatomic) NSArray * tileAdditionalBinaryFunctions;
@end
@protocol MTLRenderPipelineFunctionsDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRenderPipelineColorAttachmentDescriptorArrayInstanceExports<JSExport>
-(MTLRenderPipelineColorAttachmentDescriptor *) objectAtIndexedSubscript: (NSUInteger) attachmentIndex ;
-(void) setObject: (MTLRenderPipelineColorAttachmentDescriptor *) attachment atIndexedSubscript: (NSUInteger) attachmentIndex ;
@end
@protocol MTLRenderPipelineColorAttachmentDescriptorArrayClassExports<JSExport>
@end
@protocol MTLTileRenderPipelineColorAttachmentDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLPixelFormat pixelFormat;
@end
@protocol MTLTileRenderPipelineColorAttachmentDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLTileRenderPipelineColorAttachmentDescriptorArrayInstanceExports<JSExport>
-(MTLTileRenderPipelineColorAttachmentDescriptor *) objectAtIndexedSubscript: (NSUInteger) attachmentIndex ;
-(void) setObject: (MTLTileRenderPipelineColorAttachmentDescriptor *) attachment atIndexedSubscript: (NSUInteger) attachmentIndex ;
@end
@protocol MTLTileRenderPipelineColorAttachmentDescriptorArrayClassExports<JSExport>
@end
@protocol MTLTileRenderPipelineDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (copy,nonatomic) NSString * label;
@property (readwrite,nonatomic,strong) id tileFunction;
@property (readwrite,nonatomic) NSUInteger rasterSampleCount;
@property (readonly) MTLTileRenderPipelineColorAttachmentDescriptorArray * colorAttachments;
@property (readwrite,nonatomic) BOOL threadgroupSizeMatchesTileSize;
@property (readonly) MTLPipelineBufferDescriptorArray * tileBuffers;
@property (readwrite,nonatomic) NSUInteger maxTotalThreadsPerThreadgroup;
@property (readwrite,copy,nonatomic) NSArray * binaryArchives;
@property (readwrite,copy,nonatomic) NSArray * preloadedLibraries;
@property (copy,nonatomic) MTLLinkedFunctions * linkedFunctions;
@property (readwrite,nonatomic) BOOL supportAddingBinaryFunctions;
@property (readwrite,nonatomic) NSUInteger maxCallStackDepth;
@property (readwrite,nonatomic) MTLShaderValidation shaderValidation;
-(void) reset;
@end
@protocol MTLTileRenderPipelineDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLMeshRenderPipelineDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (copy,nonatomic) NSString * label;
@property (readwrite,nonatomic,strong) id objectFunction;
@property (readwrite,nonatomic,strong) id meshFunction;
@property (readwrite,nonatomic,strong) id fragmentFunction;
@property (readwrite,nonatomic) NSUInteger maxTotalThreadsPerObjectThreadgroup;
@property (readwrite,nonatomic) NSUInteger maxTotalThreadsPerMeshThreadgroup;
@property (readwrite,nonatomic) BOOL objectThreadgroupSizeIsMultipleOfThreadExecutionWidth;
@property (readwrite,nonatomic) BOOL meshThreadgroupSizeIsMultipleOfThreadExecutionWidth;
@property (readwrite,nonatomic) NSUInteger payloadMemoryLength;
@property (readwrite,nonatomic) NSUInteger maxTotalThreadgroupsPerMeshGrid;
@property (readonly) MTLPipelineBufferDescriptorArray * objectBuffers;
@property (readonly) MTLPipelineBufferDescriptorArray * meshBuffers;
@property (readonly) MTLPipelineBufferDescriptorArray * fragmentBuffers;
@property (readwrite,nonatomic) NSUInteger rasterSampleCount;
@property (getter=isAlphaToCoverageEnabled,readwrite,nonatomic) BOOL alphaToCoverageEnabled;
@property (getter=isAlphaToOneEnabled,readwrite,nonatomic) BOOL alphaToOneEnabled;
@property (getter=isRasterizationEnabled,readwrite,nonatomic) BOOL rasterizationEnabled;
@property (readwrite,nonatomic) NSUInteger maxVertexAmplificationCount;
@property (readonly) MTLRenderPipelineColorAttachmentDescriptorArray * colorAttachments;
@property (nonatomic) MTLPixelFormat depthAttachmentPixelFormat;
@property (nonatomic) MTLPixelFormat stencilAttachmentPixelFormat;
@property (readwrite,nonatomic) BOOL supportIndirectCommandBuffers;
@property (readwrite,copy,nonatomic) NSArray * binaryArchives;
@property (copy,nonatomic) MTLLinkedFunctions * objectLinkedFunctions;
@property (copy,nonatomic) MTLLinkedFunctions * meshLinkedFunctions;
@property (copy,nonatomic) MTLLinkedFunctions * fragmentLinkedFunctions;
@property (readwrite,nonatomic) MTLShaderValidation shaderValidation;
-(void) reset;
@end
@protocol MTLMeshRenderPipelineDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRenderPipelineStateInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSString * label;
@property (readonly) id device;
@property (readonly) NSUInteger maxTotalThreadsPerThreadgroup;
@property (readonly) BOOL threadgroupSizeMatchesTileSize;
@property (readonly) NSUInteger imageblockSampleLength;
@property (readonly) BOOL supportIndirectCommandBuffers;
@property (readonly) NSUInteger maxTotalThreadsPerObjectThreadgroup;
@property (readonly) NSUInteger maxTotalThreadsPerMeshThreadgroup;
@property (readonly) NSUInteger objectThreadExecutionWidth;
@property (readonly) NSUInteger meshThreadExecutionWidth;
@property (readonly) NSUInteger maxTotalThreadgroupsPerMeshGrid;
@property (readonly) MTLResourceID gpuResourceID;
@property (readonly,nonatomic) MTLShaderValidation shaderValidation;
-(NSUInteger) imageblockMemoryLengthForDimensions: (MTLSize) imageblockDimensions ;
-(id) functionHandleWithFunction: (id) function stage: (MTLRenderStages) stage ;
-(id) newVisibleFunctionTableWithDescriptor: (MTLVisibleFunctionTableDescriptor *) descriptor stage: (MTLRenderStages) stage ;
-(id) newIntersectionFunctionTableWithDescriptor: (MTLIntersectionFunctionTableDescriptor *) descriptor stage: (MTLRenderStages) stage ;
JSExportAs(newRenderPipelineStateWithAdditionalBinaryFunctionsError,
-(id) jsnewRenderPipelineStateWithAdditionalBinaryFunctions: (MTLRenderPipelineFunctionsDescriptor *) additionalBinaryFunctions error: (JSValue *) error );
@end
@protocol MTLRenderPipelineStateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop