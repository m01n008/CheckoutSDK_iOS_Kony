#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPointerInteraction_symbols(JSContext*);
@protocol UIPointerInteractionInstanceExports<JSExport, UIInteractionInstanceExports_>
@property (readonly,nonatomic,weak) id delegate;
@property (getter=isEnabled,nonatomic) BOOL enabled;
JSExportAs(initWithDelegate,
-(id) jsinitWithDelegate: (id) delegate );
-(void) invalidate;
@end
@protocol UIPointerInteractionClassExports<JSExport, UIInteractionClassExports_>
@end
@protocol UIPointerRegionRequestInstanceExports<JSExport>
@property (readonly,nonatomic) CGPoint location;
@property (readonly,nonatomic) UIKeyModifierFlags modifiers;
@end
@protocol UIPointerRegionRequestClassExports<JSExport>
@end
@protocol UIPointerInteractionDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UIPointerRegion *) pointerInteraction: (UIPointerInteraction *) interaction regionForRequest: (UIPointerRegionRequest *) request defaultRegion: (UIPointerRegion *) defaultRegion ;
-(UIPointerStyle *) pointerInteraction: (UIPointerInteraction *) interaction styleForRegion: (UIPointerRegion *) region ;
-(void) pointerInteraction: (UIPointerInteraction *) interaction willEnterRegion: (UIPointerRegion *) region animator: (id) animator ;
-(void) pointerInteraction: (UIPointerInteraction *) interaction willExitRegion: (UIPointerRegion *) region animator: (id) animator ;
@end
@protocol UIPointerInteractionDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UIPointerInteractionAnimatingInstanceExports_<JSExport, NSObjectInstanceExports_>
JSExportAs(addAnimations,
-(void) jsaddAnimations: (JSValue *) animations );
JSExportAs(addCompletion,
-(void) jsaddCompletion: (JSValue *) completion );
@end
@protocol UIPointerInteractionAnimatingClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop