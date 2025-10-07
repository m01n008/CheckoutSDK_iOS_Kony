#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLCommandBuffer_symbols(JSContext*);
@protocol MTLCommandBufferDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readwrite,nonatomic) BOOL retainedReferences;
@property (readwrite,nonatomic) MTLCommandBufferErrorOption errorOptions;
@property (readwrite,retain,nonatomic) id logState;
@end
@protocol MTLCommandBufferDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLCommandBufferEncoderInfoInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) NSString * label;
@property (readonly,nonatomic) NSArray * debugSignposts;
@property (readonly,nonatomic) MTLCommandEncoderErrorState errorState;
@end
@protocol MTLCommandBufferEncoderInfoClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLCommandBufferInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) id device;
@property (readonly) id commandQueue;
@property (readonly) BOOL retainedReferences;
@property (readonly) MTLCommandBufferErrorOption errorOptions;
@property (copy,atomic) NSString * label;
@property (readonly) CFTimeInterval kernelStartTime;
@property (readonly) CFTimeInterval kernelEndTime;
@property (readonly) id logs;
@property (readonly) CFTimeInterval GPUStartTime;
@property (readonly) CFTimeInterval GPUEndTime;
@property (readonly) MTLCommandBufferStatus status;
@property (readonly) NSError * error;
-(void) enqueue;
-(void) commit;
JSExportAs(addScheduledHandler,
-(void) jsaddScheduledHandler: (JSValue *) block );
-(void) presentDrawable: (id) drawable ;
-(void) presentDrawable: (id) drawable atTime: (CFTimeInterval) presentationTime ;
-(void) presentDrawable: (id) drawable afterMinimumDuration: (CFTimeInterval) duration ;
-(void) waitUntilScheduled;
JSExportAs(addCompletedHandler,
-(void) jsaddCompletedHandler: (JSValue *) block );
-(void) waitUntilCompleted;
-(id) blitCommandEncoder;
-(id) renderCommandEncoderWithDescriptor: (MTLRenderPassDescriptor *) renderPassDescriptor ;
-(id) computeCommandEncoderWithDescriptor: (MTLComputePassDescriptor *) computePassDescriptor ;
-(id) blitCommandEncoderWithDescriptor: (MTLBlitPassDescriptor *) blitPassDescriptor ;
-(id) computeCommandEncoder;
-(id) computeCommandEncoderWithDispatchType: (MTLDispatchType) dispatchType ;
-(void) encodeWaitForEvent: (id) event value: (uint64_t) value ;
-(void) encodeSignalEvent: (id) event value: (uint64_t) value ;
-(id) parallelRenderCommandEncoderWithDescriptor: (MTLRenderPassDescriptor *) renderPassDescriptor ;
-(id) resourceStateCommandEncoder;
-(id) resourceStateCommandEncoderWithDescriptor: (MTLResourceStatePassDescriptor *) resourceStatePassDescriptor ;
-(id) accelerationStructureCommandEncoder;
-(id) accelerationStructureCommandEncoderWithDescriptor: (MTLAccelerationStructurePassDescriptor *) descriptor ;
-(void) pushDebugGroup: (NSString *) string ;
-(void) popDebugGroup;
-(void) useResidencySet: (id) residencySet ;
@end
@protocol MTLCommandBufferClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop