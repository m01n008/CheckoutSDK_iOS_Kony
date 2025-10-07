#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIListSeparatorConfiguration_symbols(JSContext*);
@protocol UIListSeparatorConfigurationInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (nonatomic) UIListSeparatorVisibility topSeparatorVisibility;
@property (nonatomic) UIListSeparatorVisibility bottomSeparatorVisibility;
@property (nonatomic) NSDirectionalEdgeInsets topSeparatorInsets;
@property (nonatomic) NSDirectionalEdgeInsets bottomSeparatorInsets;
@property (nonatomic,strong) UIColor * color;
@property (nonatomic,strong) UIColor * multipleSelectionColor;
@property (copy,nonatomic) UIVisualEffect * visualEffect;
JSExportAs(initWithListAppearance,
-(id) jsinitWithListAppearance: (UICollectionLayoutListAppearance) listAppearance );
@end
@protocol UIListSeparatorConfigurationClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
@end
#pragma clang diagnostic pop