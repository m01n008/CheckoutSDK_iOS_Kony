#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLBlitCommandEncoder_symbols(JSContext*);
@protocol MTLBlitCommandEncoderInstanceExports_<JSExport, MTLCommandEncoderInstanceExports_>
-(void) copyFromTexture: (id) sourceTexture sourceSlice: (NSUInteger) sourceSlice sourceLevel: (NSUInteger) sourceLevel sourceOrigin: (MTLOrigin) sourceOrigin sourceSize: (MTLSize) sourceSize toTexture: (id) destinationTexture destinationSlice: (NSUInteger) destinationSlice destinationLevel: (NSUInteger) destinationLevel destinationOrigin: (MTLOrigin) destinationOrigin ;
-(void) copyFromBuffer: (id) sourceBuffer sourceOffset: (NSUInteger) sourceOffset sourceBytesPerRow: (NSUInteger) sourceBytesPerRow sourceBytesPerImage: (NSUInteger) sourceBytesPerImage sourceSize: (MTLSize) sourceSize toTexture: (id) destinationTexture destinationSlice: (NSUInteger) destinationSlice destinationLevel: (NSUInteger) destinationLevel destinationOrigin: (MTLOrigin) destinationOrigin ;
-(void) copyFromBuffer: (id) sourceBuffer sourceOffset: (NSUInteger) sourceOffset sourceBytesPerRow: (NSUInteger) sourceBytesPerRow sourceBytesPerImage: (NSUInteger) sourceBytesPerImage sourceSize: (MTLSize) sourceSize toTexture: (id) destinationTexture destinationSlice: (NSUInteger) destinationSlice destinationLevel: (NSUInteger) destinationLevel destinationOrigin: (MTLOrigin) destinationOrigin options: (MTLBlitOption) options ;
-(void) copyFromTexture: (id) sourceTexture sourceSlice: (NSUInteger) sourceSlice sourceLevel: (NSUInteger) sourceLevel sourceOrigin: (MTLOrigin) sourceOrigin sourceSize: (MTLSize) sourceSize toBuffer: (id) destinationBuffer destinationOffset: (NSUInteger) destinationOffset destinationBytesPerRow: (NSUInteger) destinationBytesPerRow destinationBytesPerImage: (NSUInteger) destinationBytesPerImage ;
-(void) copyFromTexture: (id) sourceTexture sourceSlice: (NSUInteger) sourceSlice sourceLevel: (NSUInteger) sourceLevel sourceOrigin: (MTLOrigin) sourceOrigin sourceSize: (MTLSize) sourceSize toBuffer: (id) destinationBuffer destinationOffset: (NSUInteger) destinationOffset destinationBytesPerRow: (NSUInteger) destinationBytesPerRow destinationBytesPerImage: (NSUInteger) destinationBytesPerImage options: (MTLBlitOption) options ;
-(void) generateMipmapsForTexture: (id) texture ;
-(void) fillBuffer: (id) buffer range: (NSRange) range value: (uint8_t) value ;
-(void) copyFromTexture: (id) sourceTexture sourceSlice: (NSUInteger) sourceSlice sourceLevel: (NSUInteger) sourceLevel toTexture: (id) destinationTexture destinationSlice: (NSUInteger) destinationSlice destinationLevel: (NSUInteger) destinationLevel sliceCount: (NSUInteger) sliceCount levelCount: (NSUInteger) levelCount ;
-(void) copyFromTexture: (id) sourceTexture toTexture: (id) destinationTexture ;
-(void) copyFromBuffer: (id) sourceBuffer sourceOffset: (NSUInteger) sourceOffset toBuffer: (id) destinationBuffer destinationOffset: (NSUInteger) destinationOffset size: (NSUInteger) size ;
-(void) updateFence: (id) fence ;
-(void) waitForFence: (id) fence ;
-(void) getTextureAccessCounters: (id) texture region: (MTLRegion) region mipLevel: (NSUInteger) mipLevel slice: (NSUInteger) slice resetCounters: (BOOL) resetCounters countersBuffer: (id) countersBuffer countersBufferOffset: (NSUInteger) countersBufferOffset ;
-(void) resetTextureAccessCounters: (id) texture region: (MTLRegion) region mipLevel: (NSUInteger) mipLevel slice: (NSUInteger) slice ;
-(void) optimizeContentsForGPUAccess: (id) texture ;
-(void) optimizeContentsForGPUAccess: (id) texture slice: (NSUInteger) slice level: (NSUInteger) level ;
-(void) optimizeContentsForCPUAccess: (id) texture ;
-(void) optimizeContentsForCPUAccess: (id) texture slice: (NSUInteger) slice level: (NSUInteger) level ;
-(void) resetCommandsInBuffer: (id) buffer withRange: (NSRange) range ;
-(void) copyIndirectCommandBuffer: (id) source sourceRange: (NSRange) sourceRange destination: (id) destination destinationIndex: (NSUInteger) destinationIndex ;
-(void) optimizeIndirectCommandBuffer: (id) indirectCommandBuffer withRange: (NSRange) range ;
-(void) sampleCountersInBuffer: (id) sampleBuffer atSampleIndex: (NSUInteger) sampleIndex withBarrier: (BOOL) barrier ;
-(void) resolveCounters: (id) sampleBuffer inRange: (NSRange) range destinationBuffer: (id) destinationBuffer destinationOffset: (NSUInteger) destinationOffset ;
@end
@protocol MTLBlitCommandEncoderClassExports_<JSExport, MTLCommandEncoderClassExports_>
@end
#pragma clang diagnostic pop