#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextDragging_symbols(JSContext*);
@protocol UITextDraggableInstanceExports_<JSExport, UITextInputInstanceExports_>
@property (nonatomic,weak) id textDragDelegate;
@property (readonly,nonatomic) UIDragInteraction * textDragInteraction;
@property (getter=isTextDragActive,readonly,nonatomic) BOOL textDragActive;
@property (nonatomic) UITextDragOptions textDragOptions;
@end
@protocol UITextDraggableClassExports_<JSExport, UITextInputClassExports_>
@end
@protocol UITextDragDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(NSArray *) textDraggableView: (UIView *) textDraggableView itemsForDrag: (id) dragRequest ;
-(UITargetedDragPreview *) textDraggableView: (UIView *) textDraggableView dragPreviewForLiftingItem: (UIDragItem *) item session: (id) session ;
-(void) textDraggableView: (UIView *) textDraggableView willAnimateLiftWithAnimator: (id) animator session: (id) session ;
-(void) textDraggableView: (UIView *) textDraggableView dragSessionWillBegin: (id) session ;
-(void) textDraggableView: (UIView *) textDraggableView dragSessionDidEnd: (id) session withOperation: (UIDropOperation) operation ;
@end
@protocol UITextDragDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UITextDragRequestInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) UITextRange * dragRange;
@property (readonly,nonatomic) NSArray * suggestedItems;
@property (readonly,nonatomic) NSArray * existingItems;
@property (getter=isSelected,readonly,nonatomic) BOOL selected;
@property (readonly,nonatomic) id dragSession;
@end
@protocol UITextDragRequestClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop