#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIListContentImageProperties_symbols(JSContext*);
@protocol UIListContentImagePropertiesInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (copy,nonatomic) UIImageSymbolConfiguration * preferredSymbolConfiguration;
@property (nonatomic,strong) UIColor * tintColor;
@property (getter=getJsTintColorTransformer,setter=setJsTintColorTransformer:) JSValue* jstintColorTransformer;
@property (nonatomic) CGFloat cornerRadius;
@property (nonatomic) CGSize maximumSize;
@property (nonatomic) CGSize reservedLayoutSize;
@property (nonatomic) BOOL accessibilityIgnoresInvertColors;
@property (nonatomic) CGFloat strokeWidth;
@property (nonatomic,strong) UIColor * strokeColor;
@property (getter=getJsStrokeColorTransformer,setter=setJsStrokeColorTransformer:) JSValue* jsstrokeColorTransformer;
-(UIColor *) resolvedTintColorForTintColor: (UIColor *) tintColor ;
-(UIColor *) resolvedStrokeColorForTintColor: (UIColor *) tintColor ;
@end
@protocol UIListContentImagePropertiesClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
@end
#pragma clang diagnostic pop