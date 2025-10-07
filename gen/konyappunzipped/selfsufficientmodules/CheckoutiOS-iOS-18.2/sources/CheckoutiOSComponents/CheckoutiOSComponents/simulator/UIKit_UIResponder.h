#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIResponder_symbols(JSContext*);
@protocol UIResponderInstanceExports<JSExport, UIResponderStandardEditActionsInstanceExports_>
@property (readonly,nonatomic) UIResponder * nextResponder;
@property (readonly,nonatomic) BOOL canBecomeFirstResponder;
@property (readonly,nonatomic) BOOL canResignFirstResponder;
@property (readonly,nonatomic) BOOL isFirstResponder;
@property (readonly,nonatomic) NSUndoManager * undoManager;
@property (readonly,nonatomic) UIEditingInteractionConfiguration editingInteractionConfiguration;
-(BOOL) becomeFirstResponder;
-(BOOL) resignFirstResponder;
-(void) touchesBegan: (NSSet *) touches withEvent: (UIEvent *) event ;
-(void) touchesMoved: (NSSet *) touches withEvent: (UIEvent *) event ;
-(void) touchesEnded: (NSSet *) touches withEvent: (UIEvent *) event ;
-(void) touchesCancelled: (NSSet *) touches withEvent: (UIEvent *) event ;
-(void) touchesEstimatedPropertiesUpdated: (NSSet *) touches ;
-(void) pressesBegan: (NSSet *) presses withEvent: (UIPressesEvent *) event ;
-(void) pressesChanged: (NSSet *) presses withEvent: (UIPressesEvent *) event ;
-(void) pressesEnded: (NSSet *) presses withEvent: (UIPressesEvent *) event ;
-(void) pressesCancelled: (NSSet *) presses withEvent: (UIPressesEvent *) event ;
-(void) motionBegan: (UIEventSubtype) motion withEvent: (UIEvent *) event ;
-(void) motionEnded: (UIEventSubtype) motion withEvent: (UIEvent *) event ;
-(void) motionCancelled: (UIEventSubtype) motion withEvent: (UIEvent *) event ;
-(void) remoteControlReceivedWithEvent: (UIEvent *) event ;
JSExportAs(canPerformActionWithSender,
-(BOOL) jscanPerformAction: (NSString *) action withSender: (id) sender );
JSExportAs(targetForActionWithSender,
-(id) jstargetForAction: (NSString *) action withSender: (id) sender );
-(void) buildMenuWithBuilder: (id) builder ;
-(void) validateCommand: (UICommand *) command ;
@end
@protocol UIResponderClassExports<JSExport, UIResponderStandardEditActionsClassExports_>
@end
@protocol UIResponderUIResponderKeyCommandsCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) NSArray * keyCommands;
@end
@protocol UIResponderUIResponderKeyCommandsCategoryClassExports<JSExport>
@end
@protocol UIResponderUIResponderInputViewAdditionsCategoryInstanceExports<JSExport>
@property (readonly,nonatomic,strong) __kindof UIView * inputView;
@property (readonly,nonatomic,strong) __kindof UIView * inputAccessoryView;
@property (readonly,nonatomic,strong) UITextInputAssistantItem * inputAssistantItem;
@property (readonly,nonatomic,strong) UIInputViewController * inputViewController;
@property (readonly,nonatomic,strong) UIInputViewController * inputAccessoryViewController;
@property (readonly,nonatomic,strong) UITextInputMode * textInputMode;
@property (readonly,nonatomic,strong) NSString * textInputContextIdentifier;
-(void) reloadInputViews;
@end
@protocol UIResponderUIResponderInputViewAdditionsCategoryClassExports<JSExport>
+(void) clearTextInputContextIdentifier: (NSString *) identifier ;
@end
@protocol UIResponderActivityContinuationCategoryInstanceExports<JSExport, UIUserActivityRestoringInstanceExports_>
@property (nonatomic,strong) NSUserActivity * userActivity;
-(void) updateUserActivityState: (NSUserActivity *) activity ;
-(void) restoreUserActivityState: (NSUserActivity *) activity ;
@end
@protocol UIResponderActivityContinuationCategoryClassExports<JSExport, UIUserActivityRestoringClassExports_>
@end
@protocol UIResponderUIPasteConfigurationSupportingCategoryInstanceExports<JSExport, UIPasteConfigurationSupportingInstanceExports_>
@end
@protocol UIResponderUIPasteConfigurationSupportingCategoryClassExports<JSExport, UIPasteConfigurationSupportingClassExports_>
@end
@protocol UIResponderUICaptureTextFromCameraSupportingCategoryInstanceExports<JSExport>
-(void) captureTextFromCamera: (id) sender ;
@end
@protocol UIResponderUICaptureTextFromCameraSupportingCategoryClassExports<JSExport>
@end
@protocol UIResponderStandardEditActionsInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) cut: (id) sender ;
-(void) copy: (id) sender ;
-(void) paste: (id) sender ;
-(void) pasteAndMatchStyle: (id) sender ;
-(void) pasteAndGo: (id) sender ;
-(void) pasteAndSearch: (id) sender ;
-(void) select: (id) sender ;
-(void) selectAll: (id) sender ;
-(void) delete: (id) sender ;
-(void) makeTextWritingDirectionLeftToRight: (id) sender ;
-(void) makeTextWritingDirectionRightToLeft: (id) sender ;
-(void) toggleBoldface: (id) sender ;
-(void) toggleItalics: (id) sender ;
-(void) toggleUnderline: (id) sender ;
-(void) increaseSize: (id) sender ;
-(void) decreaseSize: (id) sender ;
-(void) find: (id) sender ;
-(void) findAndReplace: (id) sender ;
-(void) findNext: (id) sender ;
-(void) findPrevious: (id) sender ;
-(void) useSelectionForFind: (id) sender ;
JSExportAs(updateTextAttributesWithConversionHandler,
-(void) jsupdateTextAttributesWithConversionHandler: (JSValue *) conversionHandler );
-(void) print: (id) sender ;
-(void) rename: (id) sender ;
-(void) duplicate: (id) sender ;
-(void) move: (id) sender ;
-(void) export: (id) sender ;
-(void) showWritingTools: (id) sender ;
@end
@protocol UIResponderStandardEditActionsClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop