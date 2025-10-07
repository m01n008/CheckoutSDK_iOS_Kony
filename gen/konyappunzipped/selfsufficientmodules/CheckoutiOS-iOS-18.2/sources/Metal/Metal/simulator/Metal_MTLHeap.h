#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLHeap_symbols(JSContext*);
@protocol MTLHeapInstanceExports_<JSExport, MTLAllocationInstanceExports_>
@property (copy,atomic) NSString * label;
@property (readonly) id device;
@property (readonly) MTLStorageMode storageMode;
@property (readonly) MTLCPUCacheMode cpuCacheMode;
@property (readonly) MTLHazardTrackingMode hazardTrackingMode;
@property (readonly) MTLResourceOptions resourceOptions;
@property (readonly) NSUInteger size;
@property (readonly) NSUInteger usedSize;
@property (readonly) NSUInteger currentAllocatedSize;
@property (readonly) MTLHeapType type;
-(NSUInteger) maxAvailableSizeWithAlignment: (NSUInteger) alignment ;
-(id) newBufferWithLength: (NSUInteger) length options: (MTLResourceOptions) options ;
-(id) newTextureWithDescriptor: (MTLTextureDescriptor *) descriptor ;
-(MTLPurgeableState) setPurgeableState: (MTLPurgeableState) state ;
-(id) newBufferWithLength: (NSUInteger) length options: (MTLResourceOptions) options offset: (NSUInteger) offset ;
-(id) newTextureWithDescriptor: (MTLTextureDescriptor *) descriptor offset: (NSUInteger) offset ;
-(id) newAccelerationStructureWithSize: (NSUInteger) size ;
-(id) newAccelerationStructureWithDescriptor: (MTLAccelerationStructureDescriptor *) descriptor ;
-(id) newAccelerationStructureWithSize: (NSUInteger) size offset: (NSUInteger) offset ;
-(id) newAccelerationStructureWithDescriptor: (MTLAccelerationStructureDescriptor *) descriptor offset: (NSUInteger) offset ;
@end
@protocol MTLHeapClassExports_<JSExport, MTLAllocationClassExports_>
@end
#pragma clang diagnostic pop