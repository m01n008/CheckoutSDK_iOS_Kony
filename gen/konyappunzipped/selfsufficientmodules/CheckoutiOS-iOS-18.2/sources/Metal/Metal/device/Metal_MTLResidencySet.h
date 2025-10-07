#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLResidencySet_symbols(JSContext*);
@protocol MTLResidencySetDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (copy,nonatomic) NSString * label;
@property (nonatomic) NSUInteger initialCapacity;
@end
@protocol MTLResidencySetDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLResidencySetInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) id device;
@property (readonly) NSString * label;
@property (readonly) uint64_t allocatedSize;
@property (readonly,copy) NSArray * allAllocations;
@property (readonly) NSUInteger allocationCount;
-(void) requestResidency;
-(void) endResidency;
-(void) addAllocation: (id) allocation ;
-(void) removeAllocation: (id) allocation ;
-(void) removeAllAllocations;
-(BOOL) containsAllocation: (id) anAllocation ;
-(void) commit;
@end
@protocol MTLResidencySetClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop