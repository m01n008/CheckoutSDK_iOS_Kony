#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIShadowProperties_symbols(JSContext*);
@protocol UIShadowPropertiesInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (nonatomic,strong) UIColor * color;
@property (assign,nonatomic) CGFloat opacity;
@property (assign,nonatomic) CGFloat radius;
@property (assign,nonatomic) CGSize offset;
@property (copy,nonatomic) UIBezierPath * path;
@end
@protocol UIShadowPropertiesClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
@end
#pragma clang diagnostic pop