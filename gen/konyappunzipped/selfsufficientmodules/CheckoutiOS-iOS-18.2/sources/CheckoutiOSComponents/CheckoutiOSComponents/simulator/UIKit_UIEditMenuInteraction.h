#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIEditMenuInteraction_symbols(JSContext*);
@protocol UIEditMenuConfigurationInstanceExports<JSExport>
@property (readonly,copy,nonatomic) id identifier;
@property (readonly,assign,nonatomic) CGPoint sourcePoint;
@property (assign,nonatomic) UIEditMenuArrowDirection preferredArrowDirection;
@end
@protocol UIEditMenuConfigurationClassExports<JSExport>
+(id) configurationWithIdentifier: (id) identifier sourcePoint: (CGPoint) sourcePoint ;
@end
@protocol UIEditMenuInteractionInstanceExports<JSExport, UIInteractionInstanceExports_>
@property (readonly,nonatomic,weak) id delegate;
JSExportAs(initWithDelegate,
-(id) jsinitWithDelegate: (id) delegate );
-(void) presentEditMenuWithConfiguration: (UIEditMenuConfiguration *) configuration ;
-(void) dismissMenu;
-(void) reloadVisibleMenu;
-(void) updateVisibleMenuPositionAnimated: (BOOL) animated ;
-(CGPoint) locationInView: (UIView *) view ;
@end
@protocol UIEditMenuInteractionClassExports<JSExport, UIInteractionClassExports_>
@end
@protocol UIEditMenuInteractionAnimatingInstanceExports_<JSExport, NSObjectInstanceExports_>
JSExportAs(addAnimations,
-(void) jsaddAnimations: (JSValue *) animations );
JSExportAs(addCompletion,
-(void) jsaddCompletion: (JSValue *) completion );
@end
@protocol UIEditMenuInteractionAnimatingClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UIEditMenuInteractionDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UIMenu *) editMenuInteraction: (UIEditMenuInteraction *) interaction menuForConfiguration: (UIEditMenuConfiguration *) configuration suggestedActions: (NSArray *) suggestedActions ;
-(CGRect) editMenuInteraction: (UIEditMenuInteraction *) interaction targetRectForConfiguration: (UIEditMenuConfiguration *) configuration ;
-(void) editMenuInteraction: (UIEditMenuInteraction *) interaction willPresentMenuForConfiguration: (UIEditMenuConfiguration *) configuration animator: (id) animator ;
-(void) editMenuInteraction: (UIEditMenuInteraction *) interaction willDismissMenuForConfiguration: (UIEditMenuConfiguration *) configuration animator: (id) animator ;
@end
@protocol UIEditMenuInteractionDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop