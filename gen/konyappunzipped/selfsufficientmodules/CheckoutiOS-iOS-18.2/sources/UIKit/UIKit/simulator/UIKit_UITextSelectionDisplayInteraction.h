#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextSelectionDisplayInteraction_symbols(JSContext*);
@protocol UITextSelectionDisplayInteractionInstanceExports<JSExport, UIInteractionInstanceExports_>
@property (getter=isActivated,assign,readwrite,nonatomic) BOOL activated;
@property (readonly,nonatomic,weak) id textInput;
@property (readonly,nonatomic,weak) id delegate;
@property (nonatomic,strong) UIView * cursorView;
@property (nonatomic,strong) UIView * highlightView;
@property (nonatomic,strong) NSArray * handleViews;
JSExportAs(initWithTextInputDelegate,
-(id) jsinitWithTextInput: (id) textInput delegate: (id) delegate );
-(void) layoutManagedSubviews;
-(void) setNeedsSelectionUpdate;
@end
@protocol UITextSelectionDisplayInteractionClassExports<JSExport, UIInteractionClassExports_>
@end
@protocol UITextSelectionDisplayInteractionDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UIView *) selectionContainerViewBelowTextForSelectionDisplayInteraction: (UITextSelectionDisplayInteraction *) interaction ;
@end
@protocol UITextSelectionDisplayInteractionDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop