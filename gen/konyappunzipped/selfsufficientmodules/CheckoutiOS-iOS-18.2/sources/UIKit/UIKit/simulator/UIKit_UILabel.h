#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UILabel_symbols(JSContext*);
@protocol UILabelInstanceExports<JSExport, NSCodingInstanceExports_, UIContentSizeCategoryAdjustingInstanceExports_, UILetterformAwareAdjustingInstanceExports_>
@property (copy,nonatomic) NSString * text;
@property (nonatomic,strong) UIFont * font;
@property (nonatomic,strong) UIColor * textColor;
@property (nonatomic) UILabelVibrancy preferredVibrancy;
@property (nonatomic,strong) UIColor * shadowColor;
@property (nonatomic) CGSize shadowOffset;
@property (nonatomic) NSTextAlignment textAlignment;
@property (nonatomic) NSLineBreakMode lineBreakMode;
@property (copy,nonatomic) NSAttributedString * attributedText;
@property (nonatomic,strong) UIColor * highlightedTextColor;
@property (getter=isHighlighted,nonatomic) BOOL highlighted;
@property (getter=isUserInteractionEnabled,nonatomic) BOOL userInteractionEnabled;
@property (getter=isEnabled,nonatomic) BOOL enabled;
@property (nonatomic) NSInteger numberOfLines;
@property (nonatomic) BOOL adjustsFontSizeToFitWidth;
@property (nonatomic) UIBaselineAdjustment baselineAdjustment;
@property (nonatomic) CGFloat minimumScaleFactor;
@property (nonatomic) BOOL allowsDefaultTighteningForTruncation;
@property (nonatomic) NSLineBreakStrategy lineBreakStrategy;
@property (nonatomic) CGFloat preferredMaxLayoutWidth;
@property (nonatomic) BOOL showsExpansionTextWhenTruncated;
@property (nonatomic) CGFloat minimumFontSize;
@property (nonatomic) BOOL adjustsLetterSpacingToFitWidth;
-(CGRect) textRectForBounds: (CGRect) bounds limitedToNumberOfLines: (NSInteger) numberOfLines ;
-(void) drawTextInRect: (CGRect) rect ;
@end
@protocol UILabelClassExports<JSExport, NSCodingClassExports_, UIContentSizeCategoryAdjustingClassExports_, UILetterformAwareAdjustingClassExports_>
@end
#pragma clang diagnostic pop