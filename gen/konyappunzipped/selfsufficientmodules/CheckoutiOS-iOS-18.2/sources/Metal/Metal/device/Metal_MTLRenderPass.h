#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLRenderPass_symbols(JSContext*);
@interface JSValue (Metal_MTLRenderPass)
+(JSValue*) valueWithMTLClearColor: (MTLClearColor) s inContext: (JSContext*) context;
-(MTLClearColor) toMTLClearColor;
@end
@protocol MTLRenderPassAttachmentDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic,strong) id texture;
@property (nonatomic) NSUInteger level;
@property (nonatomic) NSUInteger slice;
@property (nonatomic) NSUInteger depthPlane;
@property (nonatomic,strong) id resolveTexture;
@property (nonatomic) NSUInteger resolveLevel;
@property (nonatomic) NSUInteger resolveSlice;
@property (nonatomic) NSUInteger resolveDepthPlane;
@property (nonatomic) MTLLoadAction loadAction;
@property (nonatomic) MTLStoreAction storeAction;
@property (nonatomic) MTLStoreActionOptions storeActionOptions;
@end
@protocol MTLRenderPassAttachmentDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRenderPassColorAttachmentDescriptorInstanceExports<JSExport>
@property (nonatomic) MTLClearColor clearColor;
@end
@protocol MTLRenderPassColorAttachmentDescriptorClassExports<JSExport>
@end
@protocol MTLRenderPassDepthAttachmentDescriptorInstanceExports<JSExport>
@property (nonatomic) double clearDepth;
@property (nonatomic) MTLMultisampleDepthResolveFilter depthResolveFilter;
@end
@protocol MTLRenderPassDepthAttachmentDescriptorClassExports<JSExport>
@end
@protocol MTLRenderPassStencilAttachmentDescriptorInstanceExports<JSExport>
@property (nonatomic) uint32_t clearStencil;
@property (nonatomic) MTLMultisampleStencilResolveFilter stencilResolveFilter;
@end
@protocol MTLRenderPassStencilAttachmentDescriptorClassExports<JSExport>
@end
@protocol MTLRenderPassColorAttachmentDescriptorArrayInstanceExports<JSExport>
-(MTLRenderPassColorAttachmentDescriptor *) objectAtIndexedSubscript: (NSUInteger) attachmentIndex ;
-(void) setObject: (MTLRenderPassColorAttachmentDescriptor *) attachment atIndexedSubscript: (NSUInteger) attachmentIndex ;
@end
@protocol MTLRenderPassColorAttachmentDescriptorArrayClassExports<JSExport>
@end
@protocol MTLRenderPassSampleBufferAttachmentDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (retain,nonatomic) id sampleBuffer;
@property (nonatomic) NSUInteger startOfVertexSampleIndex;
@property (nonatomic) NSUInteger endOfVertexSampleIndex;
@property (nonatomic) NSUInteger startOfFragmentSampleIndex;
@property (nonatomic) NSUInteger endOfFragmentSampleIndex;
@end
@protocol MTLRenderPassSampleBufferAttachmentDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRenderPassSampleBufferAttachmentDescriptorArrayInstanceExports<JSExport>
-(MTLRenderPassSampleBufferAttachmentDescriptor *) objectAtIndexedSubscript: (NSUInteger) attachmentIndex ;
-(void) setObject: (MTLRenderPassSampleBufferAttachmentDescriptor *) attachment atIndexedSubscript: (NSUInteger) attachmentIndex ;
@end
@protocol MTLRenderPassSampleBufferAttachmentDescriptorArrayClassExports<JSExport>
@end
@protocol MTLRenderPassDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly) MTLRenderPassColorAttachmentDescriptorArray * colorAttachments;
@property (copy,nonatomic) MTLRenderPassDepthAttachmentDescriptor * depthAttachment;
@property (copy,nonatomic) MTLRenderPassStencilAttachmentDescriptor * stencilAttachment;
@property (nonatomic,strong) id visibilityResultBuffer;
@property (nonatomic) NSUInteger renderTargetArrayLength;
@property (nonatomic) NSUInteger imageblockSampleLength;
@property (nonatomic) NSUInteger threadgroupMemoryLength;
@property (nonatomic) NSUInteger tileWidth;
@property (nonatomic) NSUInteger tileHeight;
@property (nonatomic) NSUInteger defaultRasterSampleCount;
@property (nonatomic) NSUInteger renderTargetWidth;
@property (nonatomic) NSUInteger renderTargetHeight;
@property (nonatomic,strong) id rasterizationRateMap;
@property (readonly) MTLRenderPassSampleBufferAttachmentDescriptorArray * sampleBufferAttachments;
@end
@protocol MTLRenderPassDescriptorClassExports<JSExport, NSCopyingClassExports_>
+(MTLRenderPassDescriptor *) renderPassDescriptor;
@end
#pragma clang diagnostic pop