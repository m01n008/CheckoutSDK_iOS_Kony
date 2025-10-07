#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextSelectionHandleView_symbols(JSContext*);
@protocol UITextSelectionHandleViewInstanceExports_<JSExport, UICoordinateSpaceInstanceExports_>
@property (assign,nonatomic) NSDirectionalRectEdge direction;
@property (getter=isVertical,readonly,nonatomic) BOOL vertical;
@property (nonatomic,strong) UIBezierPath * customShape;
-(CGRect) preferredFrameForRect: (CGRect) rect ;
@end
@protocol UITextSelectionHandleViewClassExports_<JSExport, UICoordinateSpaceClassExports_>
@end
#pragma clang diagnostic pop