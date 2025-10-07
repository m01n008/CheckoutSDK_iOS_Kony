#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLComputePipeline_symbols(JSContext*);
@protocol MTLComputePipelineReflectionInstanceExports<JSExport>
@property (readonly) NSArray * bindings;
@property (readonly) NSArray * arguments;
@end
@protocol MTLComputePipelineReflectionClassExports<JSExport>
@end
@protocol MTLComputePipelineDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (copy,nonatomic) NSString * label;
@property (readwrite,nonatomic,strong) id computeFunction;
@property (readwrite,nonatomic) BOOL threadGroupSizeIsMultipleOfThreadExecutionWidth;
@property (readwrite,nonatomic) NSUInteger maxTotalThreadsPerThreadgroup;
@property (copy,nonatomic) MTLStageInputOutputDescriptor * stageInputDescriptor;
@property (readonly) MTLPipelineBufferDescriptorArray * buffers;
@property (readwrite,nonatomic) BOOL supportIndirectCommandBuffers;
@property (readwrite,copy,nonatomic) NSArray * insertLibraries;
@property (readwrite,copy,nonatomic) NSArray * preloadedLibraries;
@property (readwrite,copy,nonatomic) NSArray * binaryArchives;
@property (copy,nonatomic) MTLLinkedFunctions * linkedFunctions;
@property (readwrite,nonatomic) BOOL supportAddingBinaryFunctions;
@property (readwrite,nonatomic) NSUInteger maxCallStackDepth;
@property (readwrite,nonatomic) MTLShaderValidation shaderValidation;
-(void) reset;
@end
@protocol MTLComputePipelineDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLComputePipelineStateInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSString * label;
@property (readonly) id device;
@property (readonly) NSUInteger maxTotalThreadsPerThreadgroup;
@property (readonly) NSUInteger threadExecutionWidth;
@property (readonly) NSUInteger staticThreadgroupMemoryLength;
@property (readonly) BOOL supportIndirectCommandBuffers;
@property (readonly) MTLResourceID gpuResourceID;
@property (readonly,nonatomic) MTLShaderValidation shaderValidation;
-(NSUInteger) imageblockMemoryLengthForDimensions: (MTLSize) imageblockDimensions ;
-(id) functionHandleWithFunction: (id) function ;
JSExportAs(newComputePipelineStateWithAdditionalBinaryFunctionsError,
-(id) jsnewComputePipelineStateWithAdditionalBinaryFunctions: (NSArray *) functions error: (JSValue *) error );
-(id) newVisibleFunctionTableWithDescriptor: (MTLVisibleFunctionTableDescriptor *) descriptor ;
-(id) newIntersectionFunctionTableWithDescriptor: (MTLIntersectionFunctionTableDescriptor *) descriptor ;
@end
@protocol MTLComputePipelineStateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop