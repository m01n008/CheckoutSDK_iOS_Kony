#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextCursorView_symbols(JSContext*);
@protocol UITextCursorViewInstanceExports_<JSExport, UICoordinateSpaceInstanceExports_>
@property (getter=isBlinking,readwrite,nonatomic) BOOL blinking;
-(void) resetBlinkAnimation;
@end
@protocol UITextCursorViewClassExports_<JSExport, UICoordinateSpaceClassExports_>
@end
#pragma clang diagnostic pop