#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIListContentConfiguration_symbols(JSContext*);
@protocol UIListContentConfigurationInstanceExports<JSExport, UIContentConfigurationInstanceExports_, NSSecureCodingInstanceExports_>
@property (nonatomic,strong) UIImage * image;
@property (readonly,nonatomic) UIListContentImageProperties * imageProperties;
@property (copy,nonatomic) NSString * text;
@property (copy,nonatomic) NSAttributedString * attributedText;
@property (readonly,nonatomic) UIListContentTextProperties * textProperties;
@property (copy,nonatomic) NSString * secondaryText;
@property (copy,nonatomic) NSAttributedString * secondaryAttributedText;
@property (readonly,nonatomic) UIListContentTextProperties * secondaryTextProperties;
@property (nonatomic) UIAxis axesPreservingSuperviewLayoutMargins;
@property (nonatomic) NSDirectionalEdgeInsets directionalLayoutMargins;
@property (nonatomic) BOOL prefersSideBySideTextAndSecondaryText;
@property (nonatomic) CGFloat imageToTextPadding;
@property (nonatomic) CGFloat textToSecondaryTextHorizontalPadding;
@property (nonatomic) CGFloat textToSecondaryTextVerticalPadding;
@property (nonatomic) CGFloat alpha;
@end
@protocol UIListContentConfigurationClassExports<JSExport, UIContentConfigurationClassExports_, NSSecureCodingClassExports_>
+(id) cellConfiguration;
+(id) subtitleCellConfiguration;
+(id) valueCellConfiguration;
+(id) headerConfiguration;
+(id) footerConfiguration;
+(id) prominentInsetGroupedHeaderConfiguration;
+(id) extraProminentInsetGroupedHeaderConfiguration;
+(id) accompaniedSidebarCellConfiguration;
+(id) accompaniedSidebarSubtitleCellConfiguration;
+(id) sidebarCellConfiguration;
+(id) sidebarSubtitleCellConfiguration;
+(id) plainHeaderConfiguration;
+(id) plainFooterConfiguration;
+(id) groupedHeaderConfiguration;
+(id) groupedFooterConfiguration;
+(id) sidebarHeaderConfiguration;
@end
@protocol UIListContentViewInstanceExports<JSExport, UIContentViewInstanceExports_>
@property (copy,nonatomic) UIListContentConfiguration * configuration;
@property (readonly,nonatomic,strong) UILayoutGuide * textLayoutGuide;
@property (readonly,nonatomic,strong) UILayoutGuide * secondaryTextLayoutGuide;
@property (readonly,nonatomic,strong) UILayoutGuide * imageLayoutGuide;
JSExportAs(initWithConfiguration,
-(id) jsinitWithConfiguration: (UIListContentConfiguration *) configuration );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
@end
@protocol UIListContentViewClassExports<JSExport, UIContentViewClassExports_>
@end
#pragma clang diagnostic pop