#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextLoupeSession_symbols(JSContext*);
@protocol UITextLoupeSessionInstanceExports<JSExport>
-(void) moveToPoint: (CGPoint) point withCaretRect: (CGRect) caretRect trackingCaret: (BOOL) tracksCaret ;
-(void) invalidate;
@end
@protocol UITextLoupeSessionClassExports<JSExport>
+(id) beginLoupeSessionAtPoint: (CGPoint) point fromSelectionWidgetView: (UIView *) selectionWidget inView: (UIView *) interactionView ;
@end
#pragma clang diagnostic pop