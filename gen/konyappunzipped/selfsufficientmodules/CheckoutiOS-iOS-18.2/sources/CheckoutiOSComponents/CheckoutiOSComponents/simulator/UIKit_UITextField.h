#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextField_symbols(JSContext*);
@protocol UITextFieldInstanceExports<JSExport, UITextInputInstanceExports_, NSCodingInstanceExports_, UIContentSizeCategoryAdjustingInstanceExports_, UILetterformAwareAdjustingInstanceExports_>
@property (copy,nonatomic) NSString * text;
@property (copy,nonatomic) NSAttributedString * attributedText;
@property (nonatomic,strong) UIColor * textColor;
@property (nonatomic,strong) UIFont * font;
@property (nonatomic) NSTextAlignment textAlignment;
@property (nonatomic) UITextBorderStyle borderStyle;
@property (copy,nonatomic) NSDictionary * defaultTextAttributes;
@property (copy,nonatomic) NSString * placeholder;
@property (copy,nonatomic) NSAttributedString * attributedPlaceholder;
@property (nonatomic) BOOL clearsOnBeginEditing;
@property (nonatomic) BOOL adjustsFontSizeToFitWidth;
@property (nonatomic) CGFloat minimumFontSize;
@property (nonatomic,weak) id delegate;
@property (nonatomic,strong) UIImage * background;
@property (nonatomic,strong) UIImage * disabledBackground;
@property (getter=isEditing,readonly,nonatomic) BOOL editing;
@property (nonatomic) BOOL allowsEditingTextAttributes;
@property (copy,nonatomic) NSDictionary * typingAttributes;
@property (nonatomic) UITextFieldViewMode clearButtonMode;
@property (nonatomic,strong) UIView * leftView;
@property (nonatomic) UITextFieldViewMode leftViewMode;
@property (nonatomic,strong) UIView * rightView;
@property (nonatomic) UITextFieldViewMode rightViewMode;
@property (readwrite,strong) UIView * inputView;
@property (readwrite,strong) UIView * inputAccessoryView;
@property (nonatomic) BOOL clearsOnInsertion;
-(CGRect) borderRectForBounds: (CGRect) bounds ;
-(CGRect) textRectForBounds: (CGRect) bounds ;
-(CGRect) placeholderRectForBounds: (CGRect) bounds ;
-(CGRect) editingRectForBounds: (CGRect) bounds ;
-(CGRect) clearButtonRectForBounds: (CGRect) bounds ;
-(CGRect) leftViewRectForBounds: (CGRect) bounds ;
-(CGRect) rightViewRectForBounds: (CGRect) bounds ;
-(void) drawTextInRect: (CGRect) rect ;
-(void) drawPlaceholderInRect: (CGRect) rect ;
@end
@protocol UITextFieldClassExports<JSExport, UITextInputClassExports_, NSCodingClassExports_, UIContentSizeCategoryAdjustingClassExports_, UILetterformAwareAdjustingClassExports_>
@end
@protocol UITextFieldAnonCategoryInstanceExports<JSExport, UITextDraggableInstanceExports_, UITextDroppableInstanceExports_, UITextPasteConfigurationSupportingInstanceExports_>
@end
@protocol UITextFieldAnonCategoryClassExports<JSExport, UITextDraggableClassExports_, UITextDroppableClassExports_, UITextPasteConfigurationSupportingClassExports_>
@end
@protocol UITextFieldUIInteractionStateRestorableCategoryInstanceExports<JSExport>
@property (copy,nonatomic) id interactionState;
@end
@protocol UITextFieldUIInteractionStateRestorableCategoryClassExports<JSExport>
@end
@protocol UIViewUITextFieldCategoryInstanceExports<JSExport>
-(BOOL) endEditing: (BOOL) force ;
@end
@protocol UIViewUITextFieldCategoryClassExports<JSExport>
@end
@protocol UITextFieldDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(BOOL) textFieldShouldBeginEditing: (UITextField *) textField ;
-(void) textFieldDidBeginEditing: (UITextField *) textField ;
-(BOOL) textFieldShouldEndEditing: (UITextField *) textField ;
-(void) textFieldDidEndEditing: (UITextField *) textField ;
-(void) textFieldDidEndEditing: (UITextField *) textField reason: (UITextFieldDidEndEditingReason) reason ;
-(BOOL) textField: (UITextField *) textField shouldChangeCharactersInRange: (NSRange) range replacementString: (NSString *) string ;
-(void) textFieldDidChangeSelection: (UITextField *) textField ;
-(BOOL) textFieldShouldClear: (UITextField *) textField ;
-(BOOL) textFieldShouldReturn: (UITextField *) textField ;
-(UIMenu *) textField: (UITextField *) textField editMenuForCharactersInRange: (NSRange) range suggestedActions: (NSArray *) suggestedActions ;
-(void) textField: (UITextField *) textField willPresentEditMenuWithAnimator: (id) animator ;
-(void) textField: (UITextField *) textField willDismissEditMenuWithAnimator: (id) animator ;
@end
@protocol UITextFieldDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop