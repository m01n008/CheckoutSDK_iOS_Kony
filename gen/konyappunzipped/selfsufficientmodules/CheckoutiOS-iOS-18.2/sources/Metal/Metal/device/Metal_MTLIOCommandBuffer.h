#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLIOCommandBuffer_symbols(JSContext*);
@protocol MTLIOCommandBufferInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (copy,atomic) NSString * label;
@property (readonly) MTLIOStatus status;
@property (readonly) NSError * error;
JSExportAs(addCompletedHandler,
-(void) jsaddCompletedHandler: (JSValue *) block );
-(void) loadBuffer: (id) buffer offset: (NSUInteger) offset size: (NSUInteger) size sourceHandle: (id) sourceHandle sourceHandleOffset: (NSUInteger) sourceHandleOffset ;
-(void) loadTexture: (id) texture slice: (NSUInteger) slice level: (NSUInteger) level size: (MTLSize) size sourceBytesPerRow: (NSUInteger) sourceBytesPerRow sourceBytesPerImage: (NSUInteger) sourceBytesPerImage destinationOrigin: (MTLOrigin) destinationOrigin sourceHandle: (id) sourceHandle sourceHandleOffset: (NSUInteger) sourceHandleOffset ;
-(void) copyStatusToBuffer: (id) buffer offset: (NSUInteger) offset ;
-(void) commit;
-(void) waitUntilCompleted;
-(void) tryCancel;
-(void) addBarrier;
-(void) pushDebugGroup: (NSString *) string ;
-(void) popDebugGroup;
-(void) enqueue;
-(void) waitForEvent: (id) event value: (uint64_t) value ;
-(void) signalEvent: (id) event value: (uint64_t) value ;
@end
@protocol MTLIOCommandBufferClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop