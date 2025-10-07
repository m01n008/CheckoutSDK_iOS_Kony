#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLParallelRenderCommandEncoder_symbols(JSContext*);
@protocol MTLParallelRenderCommandEncoderInstanceExports_<JSExport, MTLCommandEncoderInstanceExports_>
-(id) renderCommandEncoder;
-(void) setColorStoreAction: (MTLStoreAction) storeAction atIndex: (NSUInteger) colorAttachmentIndex ;
-(void) setDepthStoreAction: (MTLStoreAction) storeAction ;
-(void) setStencilStoreAction: (MTLStoreAction) storeAction ;
-(void) setColorStoreActionOptions: (MTLStoreActionOptions) storeActionOptions atIndex: (NSUInteger) colorAttachmentIndex ;
-(void) setDepthStoreActionOptions: (MTLStoreActionOptions) storeActionOptions ;
-(void) setStencilStoreActionOptions: (MTLStoreActionOptions) storeActionOptions ;
@end
@protocol MTLParallelRenderCommandEncoderClassExports_<JSExport, MTLCommandEncoderClassExports_>
@end
#pragma clang diagnostic pop