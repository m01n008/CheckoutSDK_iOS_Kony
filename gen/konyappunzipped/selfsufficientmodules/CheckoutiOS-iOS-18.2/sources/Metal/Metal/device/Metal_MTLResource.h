#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLResource_symbols(JSContext*);
@protocol MTLResourceInstanceExports_<JSExport, MTLAllocationInstanceExports_>
@property (copy,atomic) NSString * label;
@property (readonly) id device;
@property (readonly) MTLCPUCacheMode cpuCacheMode;
@property (readonly) MTLStorageMode storageMode;
@property (readonly) MTLHazardTrackingMode hazardTrackingMode;
@property (readonly) MTLResourceOptions resourceOptions;
@property (readonly) id heap;
@property (readonly) NSUInteger heapOffset;
@property (readonly) NSUInteger allocatedSize;
-(MTLPurgeableState) setPurgeableState: (MTLPurgeableState) state ;
-(void) makeAliasable;
-(BOOL) isAliasable;
@end
@protocol MTLResourceClassExports_<JSExport, MTLAllocationClassExports_>
@end
#pragma clang diagnostic pop