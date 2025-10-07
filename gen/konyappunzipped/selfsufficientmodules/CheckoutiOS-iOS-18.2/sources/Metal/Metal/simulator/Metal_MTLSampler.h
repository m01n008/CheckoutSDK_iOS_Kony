#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLSampler_symbols(JSContext*);
@protocol MTLSamplerDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic) MTLSamplerMinMagFilter minFilter;
@property (nonatomic) MTLSamplerMinMagFilter magFilter;
@property (nonatomic) MTLSamplerMipFilter mipFilter;
@property (nonatomic) NSUInteger maxAnisotropy;
@property (nonatomic) MTLSamplerAddressMode sAddressMode;
@property (nonatomic) MTLSamplerAddressMode tAddressMode;
@property (nonatomic) MTLSamplerAddressMode rAddressMode;
@property (nonatomic) MTLSamplerBorderColor borderColor;
@property (nonatomic) BOOL normalizedCoordinates;
@property (nonatomic) float lodMinClamp;
@property (nonatomic) float lodMaxClamp;
@property (nonatomic) BOOL lodAverage;
@property (nonatomic) MTLCompareFunction compareFunction;
@property (nonatomic) BOOL supportArgumentBuffers;
@property (copy,nonatomic) NSString * label;
@end
@protocol MTLSamplerDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLSamplerStateInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSString * label;
@property (readonly) id device;
@property (readonly) MTLResourceID gpuResourceID;
@end
@protocol MTLSamplerStateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop