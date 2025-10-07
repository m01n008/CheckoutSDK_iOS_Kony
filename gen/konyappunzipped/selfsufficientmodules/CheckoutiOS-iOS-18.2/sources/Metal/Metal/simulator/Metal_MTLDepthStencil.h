#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLDepthStencil_symbols(JSContext*);
@protocol MTLStencilDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLCompareFunction stencilCompareFunction;
@property (nonatomic) MTLStencilOperation stencilFailureOperation;
@property (nonatomic) MTLStencilOperation depthFailureOperation;
@property (nonatomic) MTLStencilOperation depthStencilPassOperation;
@property (nonatomic) uint32_t readMask;
@property (nonatomic) uint32_t writeMask;
@end
@protocol MTLStencilDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLDepthStencilDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLCompareFunction depthCompareFunction;
@property (getter=isDepthWriteEnabled,nonatomic) BOOL depthWriteEnabled;
@property (copy,nonatomic) MTLStencilDescriptor * frontFaceStencil;
@property (copy,nonatomic) MTLStencilDescriptor * backFaceStencil;
@property (copy,nonatomic) NSString * label;
@end
@protocol MTLDepthStencilDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLDepthStencilStateInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSString * label;
@property (readonly) id device;
@end
@protocol MTLDepthStencilStateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop