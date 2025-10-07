#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPrintFormatter_symbols(JSContext*);
@protocol UIPrintFormatterInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly,nonatomic,weak) UIPrintPageRenderer * printPageRenderer;
@property (nonatomic) CGFloat maximumContentHeight;
@property (nonatomic) CGFloat maximumContentWidth;
@property (nonatomic) UIEdgeInsets contentInsets;
@property (nonatomic) UIEdgeInsets perPageContentInsets;
@property (nonatomic) NSInteger startPage;
@property (readonly,nonatomic) NSInteger pageCount;
@property (readonly,nonatomic) BOOL requiresMainThread;
-(void) removeFromPrintPageRenderer;
-(CGRect) rectForPageAtIndex: (NSInteger) pageIndex ;
-(void) drawInRect: (CGRect) rect forPageAtIndex: (NSInteger) pageIndex ;
@end
@protocol UIPrintFormatterClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol UISimpleTextPrintFormatterInstanceExports<JSExport>
@property (copy,nonatomic) NSString * text;
@property (copy,nonatomic) NSAttributedString * attributedText;
@property (nonatomic,strong) UIFont * font;
@property (nonatomic,strong) UIColor * color;
@property (nonatomic) NSTextAlignment textAlignment;
JSExportAs(initWithText,
-(id) jsinitWithText: (NSString *) text );
JSExportAs(initWithAttributedText,
-(id) jsinitWithAttributedText: (NSAttributedString *) attributedText );
@end
@protocol UISimpleTextPrintFormatterClassExports<JSExport>
@end
@protocol UIMarkupTextPrintFormatterInstanceExports<JSExport>
@property (copy,nonatomic) NSString * markupText;
JSExportAs(initWithMarkupText,
-(id) jsinitWithMarkupText: (NSString *) markupText );
@end
@protocol UIMarkupTextPrintFormatterClassExports<JSExport>
@end
@protocol UIViewPrintFormatterInstanceExports<JSExport>
@property (readonly,nonatomic) UIView * view;
@end
@protocol UIViewPrintFormatterClassExports<JSExport>
@end
@protocol UIViewUIPrintFormatterCategoryInstanceExports<JSExport>
-(UIViewPrintFormatter *) viewPrintFormatter;
-(void) drawRect: (CGRect) rect forViewPrintFormatter: (UIViewPrintFormatter *) formatter ;
@end
@protocol UIViewUIPrintFormatterCategoryClassExports<JSExport>
@end
#pragma clang diagnostic pop