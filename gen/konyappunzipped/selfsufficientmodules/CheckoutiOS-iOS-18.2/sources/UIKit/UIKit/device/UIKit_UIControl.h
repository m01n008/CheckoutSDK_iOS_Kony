#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIControl_symbols(JSContext*);
@protocol UIControlInstanceExports<JSExport>
@property (getter=isEnabled,nonatomic) BOOL enabled;
@property (getter=isSelected,nonatomic) BOOL selected;
@property (getter=isHighlighted,nonatomic) BOOL highlighted;
@property (nonatomic) UIControlContentVerticalAlignment contentVerticalAlignment;
@property (nonatomic) UIControlContentHorizontalAlignment contentHorizontalAlignment;
@property (readonly,nonatomic) UIControlContentHorizontalAlignment effectiveContentHorizontalAlignment;
@property (readonly,nonatomic) UIControlState state;
@property (getter=isTracking,readonly,nonatomic) BOOL tracking;
@property (getter=isTouchInside,readonly,nonatomic) BOOL touchInside;
@property (readonly,nonatomic) NSSet * allTargets;
@property (readonly,nonatomic) UIControlEvents allControlEvents;
@property (readonly,nonatomic,strong) UIContextMenuInteraction * contextMenuInteraction;
@property (getter=isContextMenuInteractionEnabled,assign,readwrite,nonatomic) BOOL contextMenuInteractionEnabled;
@property (assign,readwrite,nonatomic) BOOL showsMenuAsPrimaryAction;
@property (copy,nonatomic) NSString * toolTip;
@property (readonly,nonatomic,strong) UIToolTipInteraction * toolTipInteraction;
@property (getter=isSymbolAnimationEnabled,nonatomic) BOOL symbolAnimationEnabled;
JSExportAs(initWithFrame,
-(id) jsinitWithFrame: (CGRect) frame );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
JSExportAs(initWithFramePrimaryAction,
-(id) jsinitWithFrame: (CGRect) frame primaryAction: (UIAction *) primaryAction );
-(BOOL) beginTrackingWithTouch: (UITouch *) touch withEvent: (UIEvent *) event ;
-(BOOL) continueTrackingWithTouch: (UITouch *) touch withEvent: (UIEvent *) event ;
-(void) endTrackingWithTouch: (UITouch *) touch withEvent: (UIEvent *) event ;
-(void) cancelTrackingWithEvent: (UIEvent *) event ;
JSExportAs(addTargetActionForControlEvents,
-(void) jsaddTarget: (id) target action: (NSString *) action forControlEvents: (UIControlEvents) controlEvents );
JSExportAs(removeTargetActionForControlEvents,
-(void) jsremoveTarget: (id) target action: (NSString *) action forControlEvents: (UIControlEvents) controlEvents );
-(void) addAction: (UIAction *) action forControlEvents: (UIControlEvents) controlEvents ;
-(void) removeAction: (UIAction *) action forControlEvents: (UIControlEvents) controlEvents ;
-(void) removeActionForIdentifier: (UIActionIdentifier) actionIdentifier forControlEvents: (UIControlEvents) controlEvents ;
-(void) performPrimaryAction;
-(NSArray *) actionsForTarget: (id) target forControlEvent: (UIControlEvents) controlEvent ;
JSExportAs(enumerateEventHandlers,
-(void) jsenumerateEventHandlers: (JSValue *) iterator );
JSExportAs(sendActionToForEvent,
-(void) jssendAction: (NSString *) action to: (id) target forEvent: (UIEvent *) event );
-(void) sendAction: (UIAction *) action ;
-(void) sendActionsForControlEvents: (UIControlEvents) controlEvents ;
-(CGPoint) menuAttachmentPointForConfiguration: (UIContextMenuConfiguration *) configuration ;
@end
@protocol UIControlClassExports<JSExport>
@end
@protocol UIControlAnonCategoryInstanceExports<JSExport, UIContextMenuInteractionDelegateInstanceExports_>
-(UIContextMenuConfiguration *) contextMenuInteraction: (UIContextMenuInteraction *) interaction configurationForMenuAtLocation: (CGPoint) location ;
-(UITargetedPreview *) contextMenuInteraction: (UIContextMenuInteraction *) interaction previewForHighlightingMenuWithConfiguration: (UIContextMenuConfiguration *) configuration ;
-(UITargetedPreview *) contextMenuInteraction: (UIContextMenuInteraction *) interaction previewForDismissingMenuWithConfiguration: (UIContextMenuConfiguration *) configuration ;
-(void) contextMenuInteraction: (UIContextMenuInteraction *) interaction willDisplayMenuForConfiguration: (UIContextMenuConfiguration *) configuration animator: (id) animator ;
-(void) contextMenuInteraction: (UIContextMenuInteraction *) interaction willEndForConfiguration: (UIContextMenuConfiguration *) configuration animator: (id) animator ;
@end
@protocol UIControlAnonCategoryClassExports<JSExport, UIContextMenuInteractionDelegateClassExports_>
@end
#pragma clang diagnostic pop