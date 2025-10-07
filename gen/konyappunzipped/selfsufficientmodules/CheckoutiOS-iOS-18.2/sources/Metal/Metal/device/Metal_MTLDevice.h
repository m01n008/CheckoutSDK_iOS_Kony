#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLDevice_symbols(JSContext*);
@interface JSValue (Metal_MTLDevice)
+(JSValue*) valueWithMTLAccelerationStructureSizes: (MTLAccelerationStructureSizes) s inContext: (JSContext*) context;
-(MTLAccelerationStructureSizes) toMTLAccelerationStructureSizes;
+(JSValue*) valueWithMTLSizeAndAlign: (MTLSizeAndAlign) s inContext: (JSContext*) context;
-(MTLSizeAndAlign) toMTLSizeAndAlign;
@end
@protocol MTLArgumentDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLDataType dataType;
@property (nonatomic) NSUInteger index;
@property (nonatomic) NSUInteger arrayLength;
@property (nonatomic) MTLBindingAccess access;
@property (nonatomic) MTLTextureType textureType;
@property (nonatomic) NSUInteger constantBlockAlignment;
@end
@protocol MTLArgumentDescriptorClassExports<JSExport, NSCopyingClassExports_>
+(MTLArgumentDescriptor *) argumentDescriptor;
@end
@protocol MTLArchitectureInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly) NSString * name;
@end
@protocol MTLArchitectureClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLDeviceInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSString * name;
@property (readonly) uint64_t registryID;
@property (readonly) MTLArchitecture * architecture;
@property (readonly) MTLSize maxThreadsPerThreadgroup;
@property (readonly) BOOL hasUnifiedMemory;
@property (readonly) uint64_t recommendedMaxWorkingSetSize;
@property (readonly) MTLReadWriteTextureTier readWriteTextureSupport;
@property (readonly) MTLArgumentBuffersTier argumentBuffersSupport;
@property (getter=areRasterOrderGroupsSupported,readonly) BOOL rasterOrderGroupsSupported;
@property (readonly) BOOL supports32BitFloatFiltering;
@property (readonly) BOOL supports32BitMSAA;
@property (readonly) BOOL supportsQueryTextureLOD;
@property (readonly) BOOL supportsBCTextureCompression;
@property (readonly) BOOL supportsPullModelInterpolation;
@property (getter=areBarycentricCoordsSupported,readonly) BOOL barycentricCoordsSupported;
@property (readonly) BOOL supportsShaderBarycentricCoordinates;
@property (readonly) NSUInteger currentAllocatedSize;
@property (readonly) NSUInteger maxThreadgroupMemoryLength;
@property (readonly) NSUInteger maxArgumentBufferSamplerCount;
@property (getter=areProgrammableSamplePositionsSupported,readonly) BOOL programmableSamplePositionsSupported;
@property (readonly) NSUInteger sparseTileSizeInBytes;
@property (readonly) NSUInteger maxBufferLength;
@property (readonly) NSArray * counterSets;
@property (readonly) BOOL supportsDynamicLibraries;
@property (readonly) BOOL supportsRenderDynamicLibraries;
@property (readonly) BOOL supportsRaytracing;
@property (readonly) BOOL supportsFunctionPointers;
@property (readonly) BOOL supportsFunctionPointersFromRender;
@property (readonly) BOOL supportsRaytracingFromRender;
@property (readonly) BOOL supportsPrimitiveMotionBlur;
JSExportAs(newLogStateWithDescriptorError,
-(id) jsnewLogStateWithDescriptor: (MTLLogStateDescriptor *) descriptor error: (JSValue *) error );
-(id) newCommandQueue;
-(id) newCommandQueueWithMaxCommandBufferCount: (NSUInteger) maxCommandBufferCount ;
-(id) newCommandQueueWithDescriptor: (MTLCommandQueueDescriptor *) descriptor ;
-(MTLSizeAndAlign) heapTextureSizeAndAlignWithDescriptor: (MTLTextureDescriptor *) desc ;
-(MTLSizeAndAlign) heapBufferSizeAndAlignWithLength: (NSUInteger) length options: (MTLResourceOptions) options ;
-(id) newHeapWithDescriptor: (MTLHeapDescriptor *) descriptor ;
-(id) newBufferWithLength: (NSUInteger) length options: (MTLResourceOptions) options ;
-(id) newDepthStencilStateWithDescriptor: (MTLDepthStencilDescriptor *) descriptor ;
-(id) newTextureWithDescriptor: (MTLTextureDescriptor *) descriptor ;
-(id) newSharedTextureWithDescriptor: (MTLTextureDescriptor *) descriptor ;
-(id) newSharedTextureWithHandle: (MTLSharedTextureHandle *) sharedHandle ;
-(id) newSamplerStateWithDescriptor: (MTLSamplerDescriptor *) descriptor ;
-(id) newDefaultLibrary;
JSExportAs(newDefaultLibraryWithBundleError,
-(id) jsnewDefaultLibraryWithBundle: (NSBundle *) bundle error: (JSValue *) error );
JSExportAs(newLibraryWithFileError,
-(id) jsnewLibraryWithFile: (NSString *) filepath error: (JSValue *) error );
JSExportAs(newLibraryWithURLError,
-(id) jsnewLibraryWithURL: (NSURL *) url error: (JSValue *) error );
JSExportAs(newLibraryWithSourceOptionsError,
-(id) jsnewLibraryWithSource: (NSString *) source options: (MTLCompileOptions *) options error: (JSValue *) error );
JSExportAs(newLibraryWithSourceOptionsCompletionHandler,
-(void) jsnewLibraryWithSource: (NSString *) source options: (MTLCompileOptions *) options completionHandler: (JSValue *) completionHandler );
JSExportAs(newLibraryWithStitchedDescriptorError,
-(id) jsnewLibraryWithStitchedDescriptor: (MTLStitchedLibraryDescriptor *) descriptor error: (JSValue *) error );
JSExportAs(newLibraryWithStitchedDescriptorCompletionHandler,
-(void) jsnewLibraryWithStitchedDescriptor: (MTLStitchedLibraryDescriptor *) descriptor completionHandler: (JSValue *) completionHandler );
JSExportAs(newRenderPipelineStateWithDescriptorError,
-(id) jsnewRenderPipelineStateWithDescriptor: (MTLRenderPipelineDescriptor *) descriptor error: (JSValue *) error );
JSExportAs(newRenderPipelineStateWithDescriptorCompletionHandler,
-(void) jsnewRenderPipelineStateWithDescriptor: (MTLRenderPipelineDescriptor *) descriptor completionHandler: (JSValue *) completionHandler );
JSExportAs(newRenderPipelineStateWithDescriptorOptionsCompletionHandler,
-(void) jsnewRenderPipelineStateWithDescriptor: (MTLRenderPipelineDescriptor *) descriptor options: (MTLPipelineOption) options completionHandler: (JSValue *) completionHandler );
JSExportAs(newComputePipelineStateWithFunctionError,
-(id) jsnewComputePipelineStateWithFunction: (id) computeFunction error: (JSValue *) error );
JSExportAs(newComputePipelineStateWithFunctionCompletionHandler,
-(void) jsnewComputePipelineStateWithFunction: (id) computeFunction completionHandler: (JSValue *) completionHandler );
JSExportAs(newComputePipelineStateWithFunctionOptionsCompletionHandler,
-(void) jsnewComputePipelineStateWithFunction: (id) computeFunction options: (MTLPipelineOption) options completionHandler: (JSValue *) completionHandler );
JSExportAs(newComputePipelineStateWithDescriptorOptionsCompletionHandler,
-(void) jsnewComputePipelineStateWithDescriptor: (MTLComputePipelineDescriptor *) descriptor options: (MTLPipelineOption) options completionHandler: (JSValue *) completionHandler );
-(id) newFence;
-(BOOL) supportsFeatureSet: (MTLFeatureSet) featureSet ;
-(BOOL) supportsFamily: (MTLGPUFamily) gpuFamily ;
-(BOOL) supportsTextureSampleCount: (NSUInteger) sampleCount ;
-(NSUInteger) minimumLinearTextureAlignmentForPixelFormat: (MTLPixelFormat) format ;
-(NSUInteger) minimumTextureBufferAlignmentForPixelFormat: (MTLPixelFormat) format ;
JSExportAs(newRenderPipelineStateWithTileDescriptorOptionsCompletionHandler,
-(void) jsnewRenderPipelineStateWithTileDescriptor: (MTLTileRenderPipelineDescriptor *) descriptor options: (MTLPipelineOption) options completionHandler: (JSValue *) completionHandler );
JSExportAs(newRenderPipelineStateWithMeshDescriptorOptionsCompletionHandler,
-(void) jsnewRenderPipelineStateWithMeshDescriptor: (MTLMeshRenderPipelineDescriptor *) descriptor options: (MTLPipelineOption) options completionHandler: (JSValue *) completionHandler );
-(id) newArgumentEncoderWithArguments: (NSArray *) arguments ;
-(BOOL) supportsRasterizationRateMapWithLayerCount: (NSUInteger) layerCount ;
-(id) newRasterizationRateMapWithDescriptor: (MTLRasterizationRateMapDescriptor *) descriptor ;
-(id) newIndirectCommandBufferWithDescriptor: (MTLIndirectCommandBufferDescriptor *) descriptor maxCommandCount: (NSUInteger) maxCount options: (MTLResourceOptions) options ;
-(id) newEvent;
-(id) newSharedEvent;
-(id) newSharedEventWithHandle: (MTLSharedEventHandle *) sharedEventHandle ;
JSExportAs(newIOHandleWithURLError,
-(id) jsnewIOHandleWithURL: (NSURL *) url error: (JSValue *) error );
JSExportAs(newIOCommandQueueWithDescriptorError,
-(id) jsnewIOCommandQueueWithDescriptor: (MTLIOCommandQueueDescriptor *) descriptor error: (JSValue *) error );
JSExportAs(newIOHandleWithURLCompressionMethodError,
-(id) jsnewIOHandleWithURL: (NSURL *) url compressionMethod: (MTLIOCompressionMethod) compressionMethod error: (JSValue *) error );
JSExportAs(newIOFileHandleWithURLError,
-(id) jsnewIOFileHandleWithURL: (NSURL *) url error: (JSValue *) error );
JSExportAs(newIOFileHandleWithURLCompressionMethodError,
-(id) jsnewIOFileHandleWithURL: (NSURL *) url compressionMethod: (MTLIOCompressionMethod) compressionMethod error: (JSValue *) error );
-(MTLSize) sparseTileSizeWithTextureType: (MTLTextureType) textureType pixelFormat: (MTLPixelFormat) pixelFormat sampleCount: (NSUInteger) sampleCount ;
-(NSUInteger) sparseTileSizeInBytesForSparsePageSize: (MTLSparsePageSize) sparsePageSize ;
-(MTLSize) sparseTileSizeWithTextureType: (MTLTextureType) textureType pixelFormat: (MTLPixelFormat) pixelFormat sampleCount: (NSUInteger) sampleCount sparsePageSize: (MTLSparsePageSize) sparsePageSize ;
JSExportAs(newCounterSampleBufferWithDescriptorError,
-(id) jsnewCounterSampleBufferWithDescriptor: (MTLCounterSampleBufferDescriptor *) descriptor error: (JSValue *) error );
-(id) newArgumentEncoderWithBufferBinding: (id) bufferBinding ;
-(BOOL) supportsCounterSampling: (MTLCounterSamplingPoint) samplingPoint ;
-(BOOL) supportsVertexAmplificationCount: (NSUInteger) count ;
JSExportAs(newDynamicLibraryError,
-(id) jsnewDynamicLibrary: (id) library error: (JSValue *) error );
JSExportAs(newDynamicLibraryWithURLError,
-(id) jsnewDynamicLibraryWithURL: (NSURL *) url error: (JSValue *) error );
JSExportAs(newBinaryArchiveWithDescriptorError,
-(id) jsnewBinaryArchiveWithDescriptor: (MTLBinaryArchiveDescriptor *) descriptor error: (JSValue *) error );
-(MTLAccelerationStructureSizes) accelerationStructureSizesWithDescriptor: (MTLAccelerationStructureDescriptor *) descriptor ;
-(id) newAccelerationStructureWithSize: (NSUInteger) size ;
-(id) newAccelerationStructureWithDescriptor: (MTLAccelerationStructureDescriptor *) descriptor ;
-(MTLSizeAndAlign) heapAccelerationStructureSizeAndAlignWithSize: (NSUInteger) size ;
-(MTLSizeAndAlign) heapAccelerationStructureSizeAndAlignWithDescriptor: (MTLAccelerationStructureDescriptor *) descriptor ;
JSExportAs(newResidencySetWithDescriptorError,
-(id) jsnewResidencySetWithDescriptor: (MTLResidencySetDescriptor *) desc error: (JSValue *) error );
@end
@protocol MTLDeviceClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop