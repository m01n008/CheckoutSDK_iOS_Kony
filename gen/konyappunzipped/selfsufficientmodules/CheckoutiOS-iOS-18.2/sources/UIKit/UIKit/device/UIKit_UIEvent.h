#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIEvent_symbols(JSContext*);
@protocol UIEventInstanceExports<JSExport>
@property (readonly,nonatomic) UIEventType type;
@property (readonly,nonatomic) UIEventSubtype subtype;
@property (readonly,nonatomic) NSTimeInterval timestamp;
@property (readonly,nonatomic) UIKeyModifierFlags modifierFlags;
@property (readonly,nonatomic) UIEventButtonMask buttonMask;
@property (readonly,nonatomic) NSSet * allTouches;
-(NSSet *) touchesForWindow: (UIWindow *) window ;
-(NSSet *) touchesForView: (UIView *) view ;
-(NSSet *) touchesForGestureRecognizer: (UIGestureRecognizer *) gesture ;
-(NSArray *) coalescedTouchesForTouch: (UITouch *) touch ;
-(NSArray *) predictedTouchesForTouch: (UITouch *) touch ;
@end
@protocol UIEventClassExports<JSExport>
@end
#pragma clang diagnostic pop