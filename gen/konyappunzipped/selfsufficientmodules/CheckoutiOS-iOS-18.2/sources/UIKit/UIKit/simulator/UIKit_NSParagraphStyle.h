#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_NSParagraphStyle_symbols(JSContext*);
@protocol NSTextTabInstanceExports<JSExport, NSCopyingInstanceExports_, NSCodingInstanceExports_, NSSecureCodingInstanceExports_>
@property (readonly,nonatomic) CGFloat location;
@property (readonly,nonatomic) NSDictionary * options;
@end
@protocol NSTextTabClassExports<JSExport, NSCopyingClassExports_, NSCodingClassExports_, NSSecureCodingClassExports_>
+(NSCharacterSet *) columnTerminatorsForLocale: (NSLocale *) aLocale ;
@end
@protocol NSParagraphStyleInstanceExports<JSExport, NSCopyingInstanceExports_, NSMutableCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (readonly,nonatomic) CGFloat lineSpacing;
@property (readonly,nonatomic) CGFloat paragraphSpacing;
@property (readonly,nonatomic) CGFloat headIndent;
@property (readonly,nonatomic) CGFloat tailIndent;
@property (readonly,nonatomic) CGFloat firstLineHeadIndent;
@property (readonly,nonatomic) CGFloat minimumLineHeight;
@property (readonly,nonatomic) CGFloat maximumLineHeight;
@property (readonly,nonatomic) NSLineBreakMode lineBreakMode;
@property (readonly,nonatomic) NSWritingDirection baseWritingDirection;
@property (readonly,nonatomic) CGFloat lineHeightMultiple;
@property (readonly,nonatomic) CGFloat paragraphSpacingBefore;
@property (readonly,nonatomic) float hyphenationFactor;
@property (readonly,nonatomic) BOOL usesDefaultHyphenation;
@property (readonly,copy,nonatomic) NSArray * tabStops;
@property (readonly,nonatomic) CGFloat defaultTabInterval;
@property (readonly,copy,nonatomic) NSArray * textLists;
@property (readonly,nonatomic) BOOL allowsDefaultTighteningForTruncation;
@property (readonly,nonatomic) NSLineBreakStrategy lineBreakStrategy;
@end
@protocol NSParagraphStyleClassExports<JSExport, NSCopyingClassExports_, NSMutableCopyingClassExports_, NSSecureCodingClassExports_>
+(NSWritingDirection) defaultWritingDirectionForLanguage: (NSString *) languageName ;
+(NSParagraphStyle *) defaultParagraphStyle;
@end
@protocol NSMutableParagraphStyleInstanceExports<JSExport>
@property (nonatomic) CGFloat lineSpacing;
@property (nonatomic) CGFloat paragraphSpacing;
@property (nonatomic) CGFloat firstLineHeadIndent;
@property (nonatomic) CGFloat headIndent;
@property (nonatomic) CGFloat tailIndent;
@property (nonatomic) NSLineBreakMode lineBreakMode;
@property (nonatomic) CGFloat minimumLineHeight;
@property (nonatomic) CGFloat maximumLineHeight;
@property (nonatomic) NSWritingDirection baseWritingDirection;
@property (nonatomic) CGFloat lineHeightMultiple;
@property (nonatomic) CGFloat paragraphSpacingBefore;
@property (nonatomic) float hyphenationFactor;
@property (readwrite,nonatomic) BOOL usesDefaultHyphenation;
@property (copy,nonatomic) NSArray * tabStops;
@property (nonatomic) CGFloat defaultTabInterval;
@property (nonatomic) BOOL allowsDefaultTighteningForTruncation;
@property (nonatomic) NSLineBreakStrategy lineBreakStrategy;
@property (copy,nonatomic) NSArray * textLists;
-(void) addTabStop: (NSTextTab *) anObject ;
-(void) removeTabStop: (NSTextTab *) anObject ;
-(void) setParagraphStyle: (NSParagraphStyle *) obj ;
@end
@protocol NSMutableParagraphStyleClassExports<JSExport>
@end
@protocol NSTextTabAnonCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) NSTextAlignment alignment;
JSExportAs(initWithTextAlignmentLocationOptions,
-(id) jsinitWithTextAlignment: (NSTextAlignment) alignment location: (CGFloat) loc options: (NSDictionary *) options );
@end
@protocol NSTextTabAnonCategoryClassExports<JSExport>
@end
@protocol NSParagraphStyleAnonCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) NSTextAlignment alignment;
@end
@protocol NSParagraphStyleAnonCategoryClassExports<JSExport>
@end
@protocol NSMutableParagraphStyleAnonCategoryInstanceExports<JSExport>
@property (nonatomic) NSTextAlignment alignment;
@end
@protocol NSMutableParagraphStyleAnonCategoryClassExports<JSExport>
@end
#pragma clang diagnostic pop