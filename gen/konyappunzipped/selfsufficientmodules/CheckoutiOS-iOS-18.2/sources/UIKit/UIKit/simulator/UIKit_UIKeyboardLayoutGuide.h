#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIKeyboardLayoutGuide_symbols(JSContext*);
@protocol UIKeyboardLayoutGuideInstanceExports<JSExport>
@property (readwrite,nonatomic) BOOL followsUndockedKeyboard;
@property (readwrite,nonatomic) BOOL usesBottomSafeArea;
@property (readwrite,nonatomic) CGFloat keyboardDismissPadding;
@end
@protocol UIKeyboardLayoutGuideClassExports<JSExport>
@end
#pragma clang diagnostic pop