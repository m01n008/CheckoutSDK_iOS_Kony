#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIBackgroundConfiguration_symbols(JSContext*);
@protocol UIBackgroundConfigurationInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (nonatomic,strong) UIView * customView;
@property (nonatomic) CGFloat cornerRadius;
@property (nonatomic) NSDirectionalEdgeInsets backgroundInsets;
@property (nonatomic) NSDirectionalRectEdge edgesAddingLayoutMarginsToBackgroundInsets;
@property (nonatomic,strong) UIColor * backgroundColor;
@property (getter=getJsBackgroundColorTransformer,setter=setJsBackgroundColorTransformer:) JSValue* jsbackgroundColorTransformer;
@property (copy,nonatomic) UIVisualEffect * visualEffect;
@property (nonatomic,strong) UIImage * image;
@property (nonatomic) UIViewContentMode imageContentMode;
@property (nonatomic,strong) UIColor * strokeColor;
@property (getter=getJsStrokeColorTransformer,setter=setJsStrokeColorTransformer:) JSValue* jsstrokeColorTransformer;
@property (nonatomic) CGFloat strokeWidth;
@property (nonatomic) CGFloat strokeOutset;
@property (readonly,nonatomic) UIShadowProperties * shadowProperties;
-(id) updatedConfigurationForState: (id) state ;
-(UIColor *) resolvedBackgroundColorForTintColor: (UIColor *) tintColor ;
-(UIColor *) resolvedStrokeColorForTintColor: (UIColor *) tintColor ;
@end
@protocol UIBackgroundConfigurationClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(id) clearConfiguration;
+(id) listCellConfiguration;
+(id) listHeaderConfiguration;
+(id) listFooterConfiguration;
+(id) listAccompaniedSidebarCellConfiguration;
+(id) listPlainCellConfiguration;
+(id) listGroupedCellConfiguration;
+(id) listSidebarCellConfiguration;
+(id) listPlainHeaderFooterConfiguration;
+(id) listGroupedHeaderFooterConfiguration;
+(id) listSidebarHeaderConfiguration;
@end
#pragma clang diagnostic pop