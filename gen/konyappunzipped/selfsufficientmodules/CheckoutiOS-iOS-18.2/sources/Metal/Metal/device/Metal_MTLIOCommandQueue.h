#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLIOCommandQueue_symbols(JSContext*);
@protocol MTLIOCommandQueueDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readwrite,nonatomic) NSUInteger maxCommandBufferCount;
@property (readwrite,nonatomic) MTLIOPriority priority;
@property (readwrite,nonatomic) MTLIOCommandQueueType type;
@property (readwrite,nonatomic) NSUInteger maxCommandsInFlight;
@property (readwrite,retain) id scratchBufferAllocator;
@end
@protocol MTLIOCommandQueueDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLIOCommandQueueInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (copy,atomic) NSString * label;
-(void) enqueueBarrier;
-(id) commandBuffer;
-(id) commandBufferWithUnretainedReferences;
@end
@protocol MTLIOCommandQueueClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLIOScratchBufferInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) id buffer;
@end
@protocol MTLIOScratchBufferClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLIOScratchBufferAllocatorInstanceExports_<JSExport, NSObjectInstanceExports_>
-(id) newScratchBufferWithMinimumSize: (NSUInteger) minimumSize ;
@end
@protocol MTLIOScratchBufferAllocatorClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLIOFileHandleInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (copy,atomic) NSString * label;
@end
@protocol MTLIOFileHandleClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop