#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLAccelerationStructureCommandEncoder_symbols(JSContext*);
@protocol MTLAccelerationStructurePassSampleBufferAttachmentDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (retain,nonatomic) id sampleBuffer;
@property (nonatomic) NSUInteger startOfEncoderSampleIndex;
@property (nonatomic) NSUInteger endOfEncoderSampleIndex;
@end
@protocol MTLAccelerationStructurePassSampleBufferAttachmentDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArrayInstanceExports<JSExport>
-(MTLAccelerationStructurePassSampleBufferAttachmentDescriptor *) objectAtIndexedSubscript: (NSUInteger) attachmentIndex ;
-(void) setObject: (MTLAccelerationStructurePassSampleBufferAttachmentDescriptor *) attachment atIndexedSubscript: (NSUInteger) attachmentIndex ;
@end
@protocol MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArrayClassExports<JSExport>
@end
@protocol MTLAccelerationStructurePassDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly) MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArray * sampleBufferAttachments;
@end
@protocol MTLAccelerationStructurePassDescriptorClassExports<JSExport, NSCopyingClassExports_>
+(MTLAccelerationStructurePassDescriptor *) accelerationStructurePassDescriptor;
@end
@protocol MTLAccelerationStructureCommandEncoderInstanceExports_<JSExport, MTLCommandEncoderInstanceExports_>
-(void) buildAccelerationStructure: (id) accelerationStructure descriptor: (MTLAccelerationStructureDescriptor *) descriptor scratchBuffer: (id) scratchBuffer scratchBufferOffset: (NSUInteger) scratchBufferOffset ;
-(void) refitAccelerationStructure: (id) sourceAccelerationStructure descriptor: (MTLAccelerationStructureDescriptor *) descriptor destination: (id) destinationAccelerationStructure scratchBuffer: (id) scratchBuffer scratchBufferOffset: (NSUInteger) scratchBufferOffset ;
-(void) refitAccelerationStructure: (id) sourceAccelerationStructure descriptor: (MTLAccelerationStructureDescriptor *) descriptor destination: (id) destinationAccelerationStructure scratchBuffer: (id) scratchBuffer scratchBufferOffset: (NSUInteger) scratchBufferOffset options: (MTLAccelerationStructureRefitOptions) options ;
-(void) copyAccelerationStructure: (id) sourceAccelerationStructure toAccelerationStructure: (id) destinationAccelerationStructure ;
-(void) writeCompactedAccelerationStructureSize: (id) accelerationStructure toBuffer: (id) buffer offset: (NSUInteger) offset ;
-(void) writeCompactedAccelerationStructureSize: (id) accelerationStructure toBuffer: (id) buffer offset: (NSUInteger) offset sizeDataType: (MTLDataType) sizeDataType ;
-(void) copyAndCompactAccelerationStructure: (id) sourceAccelerationStructure toAccelerationStructure: (id) destinationAccelerationStructure ;
-(void) updateFence: (id) fence ;
-(void) waitForFence: (id) fence ;
-(void) useResource: (id) resource usage: (MTLResourceUsage) usage ;
-(void) useHeap: (id) heap ;
-(void) sampleCountersInBuffer: (id) sampleBuffer atSampleIndex: (NSUInteger) sampleIndex withBarrier: (BOOL) barrier ;
@end
@protocol MTLAccelerationStructureCommandEncoderClassExports_<JSExport, MTLCommandEncoderClassExports_>
@end
#pragma clang diagnostic pop