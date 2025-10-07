#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIFont_symbols(JSContext*);
@protocol UIFontInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (readonly,nonatomic,strong) NSString * familyName;
@property (readonly,nonatomic,strong) NSString * fontName;
@property (readonly,nonatomic) CGFloat pointSize;
@property (readonly,nonatomic) CGFloat ascender;
@property (readonly,nonatomic) CGFloat descender;
@property (readonly,nonatomic) CGFloat capHeight;
@property (readonly,nonatomic) CGFloat xHeight;
@property (readonly,nonatomic) CGFloat lineHeight;
@property (readonly,nonatomic) CGFloat leading;
@property (readonly,nonatomic) UIFontDescriptor * fontDescriptor;
-(UIFont *) fontWithSize: (CGFloat) fontSize ;
@end
@protocol UIFontClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(UIFont *) preferredFontForTextStyle: (UIFontTextStyle) style ;
+(UIFont *) preferredFontForTextStyle: (UIFontTextStyle) style compatibleWithTraitCollection: (UITraitCollection *) traitCollection ;
+(UIFont *) fontWithName: (NSString *) fontName size: (CGFloat) fontSize ;
+(NSArray *) fontNamesForFamilyName: (NSString *) familyName ;
+(UIFont *) systemFontOfSize: (CGFloat) fontSize ;
+(UIFont *) boldSystemFontOfSize: (CGFloat) fontSize ;
+(UIFont *) italicSystemFontOfSize: (CGFloat) fontSize ;
+(UIFont *) systemFontOfSize: (CGFloat) fontSize weight: (UIFontWeight) weight ;
+(UIFont *) monospacedDigitSystemFontOfSize: (CGFloat) fontSize weight: (UIFontWeight) weight ;
+(UIFont *) systemFontOfSize: (CGFloat) fontSize weight: (UIFontWeight) weight width: (UIFontWidth) width ;
+(UIFont *) monospacedSystemFontOfSize: (CGFloat) fontSize weight: (UIFontWeight) weight ;
+(UIFont *) fontWithDescriptor: (UIFontDescriptor *) descriptor size: (CGFloat) pointSize ;
+(NSArray *) familyNames;
@end
#pragma clang diagnostic pop