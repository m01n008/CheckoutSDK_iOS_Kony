#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIZoomTransitionOptions_symbols(JSContext*);
@protocol UIZoomTransitionOptionsInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (getter=getJsInteractiveDismissShouldBegin,setter=setJsInteractiveDismissShouldBegin:) JSValue* jsinteractiveDismissShouldBegin;
@property (getter=getJsAlignmentRectProvider,setter=setJsAlignmentRectProvider:) JSValue* jsalignmentRectProvider;
@property (nonatomic,strong) UIColor * dimmingColor;
@property (nonatomic,strong) UIBlurEffect * dimmingVisualEffect;
@end
@protocol UIZoomTransitionOptionsClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol UIZoomTransitionInteractionContextInstanceExports<JSExport>
@property (readonly,nonatomic) CGPoint location;
@property (readonly,nonatomic) CGVector velocity;
@property (readonly,nonatomic) BOOL willBegin;
@end
@protocol UIZoomTransitionInteractionContextClassExports<JSExport>
@end
@protocol UIZoomTransitionAlignmentRectContextInstanceExports<JSExport>
@property (readonly,nonatomic) UIView * sourceView;
@property (readonly,nonatomic) UIViewController * zoomedViewController;
@end
@protocol UIZoomTransitionAlignmentRectContextClassExports<JSExport>
@end
#pragma clang diagnostic pop