#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPrintPageRenderer_symbols(JSContext*);
@protocol UIPrintPageRendererInstanceExports<JSExport>
@property (nonatomic) CGFloat headerHeight;
@property (nonatomic) CGFloat footerHeight;
@property (readonly,nonatomic) CGRect paperRect;
@property (readonly,nonatomic) CGRect printableRect;
@property (readonly,nonatomic) NSInteger numberOfPages;
@property (copy,atomic) NSArray * printFormatters;
-(NSArray *) printFormattersForPageAtIndex: (NSInteger) pageIndex ;
-(void) addPrintFormatter: (UIPrintFormatter *) formatter startingAtPageAtIndex: (NSInteger) pageIndex ;
-(UIPrintRenderingQuality) currentRenderingQualityForRequestedRenderingQuality: (UIPrintRenderingQuality) requestedRenderingQuality ;
-(void) prepareForDrawingPages: (NSRange) range ;
-(void) drawPageAtIndex: (NSInteger) pageIndex inRect: (CGRect) printableRect ;
-(void) drawPrintFormatter: (UIPrintFormatter *) printFormatter forPageAtIndex: (NSInteger) pageIndex ;
-(void) drawHeaderForPageAtIndex: (NSInteger) pageIndex inRect: (CGRect) headerRect ;
-(void) drawContentForPageAtIndex: (NSInteger) pageIndex inRect: (CGRect) contentRect ;
-(void) drawFooterForPageAtIndex: (NSInteger) pageIndex inRect: (CGRect) footerRect ;
@end
@protocol UIPrintPageRendererClassExports<JSExport>
@end
#pragma clang diagnostic pop