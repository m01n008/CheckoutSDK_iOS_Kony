#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLCommandQueue_symbols(JSContext*);
@protocol MTLCommandQueueDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readwrite,nonatomic) NSUInteger maxCommandBufferCount;
@property (readwrite,retain,nonatomic) id logState;
@end
@protocol MTLCommandQueueDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLCommandQueueInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (copy,atomic) NSString * label;
@property (readonly) id device;
-(id) commandBuffer;
-(id) commandBufferWithDescriptor: (MTLCommandBufferDescriptor *) descriptor ;
-(id) commandBufferWithUnretainedReferences;
-(void) insertDebugCaptureBoundary;
-(void) addResidencySet: (id) residencySet ;
-(void) removeResidencySet: (id) residencySet ;
@end
@protocol MTLCommandQueueClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop