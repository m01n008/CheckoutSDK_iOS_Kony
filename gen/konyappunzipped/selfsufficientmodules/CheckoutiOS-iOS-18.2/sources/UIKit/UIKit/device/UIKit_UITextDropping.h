#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextDropping_symbols(JSContext*);
@protocol UITextDroppableInstanceExports_<JSExport, UITextInputInstanceExports_, UITextPasteConfigurationSupportingInstanceExports_>
@property (nonatomic,weak) id textDropDelegate;
@property (readonly,nonatomic) UIDropInteraction * textDropInteraction;
@property (getter=isTextDropActive,readonly,nonatomic) BOOL textDropActive;
@end
@protocol UITextDroppableClassExports_<JSExport, UITextInputClassExports_, UITextPasteConfigurationSupportingClassExports_>
@end
@protocol UITextDropDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UITextDropEditability) textDroppableView: (UIView *) textDroppableView willBecomeEditableForDrop: (id) drop ;
-(UITextDropProposal *) textDroppableView: (UIView *) textDroppableView proposalForDrop: (id) drop ;
-(void) textDroppableView: (UIView *) textDroppableView willPerformDrop: (id) drop ;
-(UITargetedDragPreview *) textDroppableView: (UIView *) textDroppableView previewForDroppingAllItemsWithDefault: (UITargetedDragPreview *) defaultPreview ;
-(void) textDroppableView: (UIView *) textDroppableView dropSessionDidEnter: (id) session ;
-(void) textDroppableView: (UIView *) textDroppableView dropSessionDidUpdate: (id) session ;
-(void) textDroppableView: (UIView *) textDroppableView dropSessionDidExit: (id) session ;
-(void) textDroppableView: (UIView *) textDroppableView dropSessionDidEnd: (id) session ;
@end
@protocol UITextDropDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UITextDropRequestInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) UITextPosition * dropPosition;
@property (readonly,nonatomic) UITextDropProposal * suggestedProposal;
@property (getter=isSameView,readonly,nonatomic) BOOL sameView;
@property (readonly,nonatomic) id dropSession;
@end
@protocol UITextDropRequestClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop