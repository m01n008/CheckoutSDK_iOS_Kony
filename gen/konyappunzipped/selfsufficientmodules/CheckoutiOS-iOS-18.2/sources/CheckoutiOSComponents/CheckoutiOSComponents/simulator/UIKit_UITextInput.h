#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextInput_symbols(JSContext*);
@protocol UIDictationPhraseInstanceExports<JSExport>
@property (readonly,nonatomic) NSString * text;
@property (readonly,nonatomic) NSArray * alternativeInterpretations;
@end
@protocol UIDictationPhraseClassExports<JSExport>
@end
@protocol UITextInputAssistantItemInstanceExports<JSExport>
@property (assign,readwrite,nonatomic) BOOL allowsHidingShortcuts;
@property (readwrite,copy,nonatomic) NSArray * leadingBarButtonGroups;
@property (readwrite,copy,nonatomic) NSArray * trailingBarButtonGroups;
@end
@protocol UITextInputAssistantItemClassExports<JSExport>
@end
@protocol UITextPlaceholderInstanceExports<JSExport>
@property (readonly,nonatomic) NSArray * rects;
@end
@protocol UITextPlaceholderClassExports<JSExport>
@end
@protocol UITextPositionInstanceExports<JSExport>
@end
@protocol UITextPositionClassExports<JSExport>
@end
@protocol UITextRangeInstanceExports<JSExport>
@property (getter=isEmpty,readonly,nonatomic) BOOL empty;
@property (readonly,nonatomic) UITextPosition * start;
@property (readonly,nonatomic) UITextPosition * end;
@end
@protocol UITextRangeClassExports<JSExport>
@end
@protocol UITextSelectionRectInstanceExports<JSExport>
@property (readonly,nonatomic) CGRect rect;
@property (readonly,nonatomic) NSWritingDirection writingDirection;
@property (readonly,nonatomic) BOOL containsStart;
@property (readonly,nonatomic) BOOL containsEnd;
@property (readonly,nonatomic) BOOL isVertical;
@property (readonly,nonatomic) CGAffineTransform transform;
@end
@protocol UITextSelectionRectClassExports<JSExport>
@end
@protocol UITextInputStringTokenizerInstanceExports<JSExport, UITextInputTokenizerInstanceExports_>
JSExportAs(initWithTextInput,
-(id) jsinitWithTextInput: (UIResponder *) textInput );
@end
@protocol UITextInputStringTokenizerClassExports<JSExport, UITextInputTokenizerClassExports_>
@end
@protocol UITextInputModeInstanceExports<JSExport, NSSecureCodingInstanceExports_>
@property (readonly,nonatomic,strong) NSString * primaryLanguage;
@end
@protocol UITextInputModeClassExports<JSExport, NSSecureCodingClassExports_>
+(UITextInputMode *) currentInputMode;
+(NSArray *) activeInputModes;
@end
@protocol UIKeyInputInstanceExports_<JSExport, UITextInputTraitsInstanceExports_>
@property (readonly,nonatomic) BOOL hasText;
-(void) insertText: (NSString *) text ;
-(void) deleteBackward;
@end
@protocol UIKeyInputClassExports_<JSExport, UITextInputTraitsClassExports_>
@end
@protocol UITextInputInstanceExports_<JSExport, UIKeyInputInstanceExports_>
@property (readwrite,copy) UITextRange * selectedTextRange;
@property (readonly,nonatomic) UITextRange * markedTextRange;
@property (copy,nonatomic) NSDictionary * markedTextStyle;
@property (readonly,nonatomic) UITextPosition * beginningOfDocument;
@property (readonly,nonatomic) UITextPosition * endOfDocument;
@property (nonatomic,weak) id inputDelegate;
@property (readonly,nonatomic) id tokenizer;
@property (readonly,nonatomic) __kindof UIView * textInputView;
@property (nonatomic) UITextStorageDirection selectionAffinity;
@property (readonly,nonatomic) id insertDictationResultPlaceholder;
@property (nonatomic) BOOL supportsAdaptiveImageGlyph;
@property (getter=isEditable,readonly,nonatomic) BOOL editable;
-(NSString *) textInRange: (UITextRange *) range ;
-(void) replaceRange: (UITextRange *) range withText: (NSString *) text ;
-(void) setMarkedText: (NSString *) markedText selectedRange: (NSRange) selectedRange ;
-(void) unmarkText;
-(UITextRange *) textRangeFromPosition: (UITextPosition *) fromPosition toPosition: (UITextPosition *) toPosition ;
-(UITextPosition *) positionFromPosition: (UITextPosition *) position offset: (NSInteger) offset ;
-(UITextPosition *) positionFromPosition: (UITextPosition *) position inDirection: (UITextLayoutDirection) direction offset: (NSInteger) offset ;
-(NSComparisonResult) comparePosition: (UITextPosition *) position toPosition: (UITextPosition *) other ;
-(NSInteger) offsetFromPosition: (UITextPosition *) from toPosition: (UITextPosition *) toPosition ;
-(UITextPosition *) positionWithinRange: (UITextRange *) range farthestInDirection: (UITextLayoutDirection) direction ;
-(UITextRange *) characterRangeByExtendingPosition: (UITextPosition *) position inDirection: (UITextLayoutDirection) direction ;
-(NSWritingDirection) baseWritingDirectionForPosition: (UITextPosition *) position inDirection: (UITextStorageDirection) direction ;
-(void) setBaseWritingDirection: (NSWritingDirection) writingDirection forRange: (UITextRange *) range ;
-(CGRect) firstRectForRange: (UITextRange *) range ;
-(CGRect) caretRectForPosition: (UITextPosition *) position ;
-(NSArray *) selectionRectsForRange: (UITextRange *) range ;
-(UITextPosition *) closestPositionToPoint: (CGPoint) point ;
-(UITextPosition *) closestPositionToPoint: (CGPoint) point withinRange: (UITextRange *) range ;
-(UITextRange *) characterRangeAtPoint: (CGPoint) point ;
-(BOOL) shouldChangeTextInRange: (UITextRange *) range replacementText: (NSString *) text ;
-(NSDictionary *) textStylingAtPosition: (UITextPosition *) position inDirection: (UITextStorageDirection) direction ;
-(UITextPosition *) positionWithinRange: (UITextRange *) range atCharacterOffset: (NSInteger) offset ;
-(NSInteger) characterOffsetOfPosition: (UITextPosition *) position withinRange: (UITextRange *) range ;
-(void) insertDictationResult: (NSArray *) dictationResult ;
-(void) dictationRecordingDidEnd;
-(void) dictationRecognitionFailed;
-(CGRect) frameForDictationResultPlaceholder: (id) placeholder ;
-(void) removeDictationResultPlaceholder: (id) placeholder willInsertResult: (BOOL) willInsertResult ;
-(void) insertText: (NSString *) text alternatives: (NSArray *) alternatives style: (UITextAlternativeStyle) style ;
-(void) setAttributedMarkedText: (NSAttributedString *) markedText selectedRange: (NSRange) selectedRange ;
-(UITextPlaceholder *) insertTextPlaceholderWithSize: (CGSize) size ;
-(void) removeTextPlaceholder: (UITextPlaceholder *) textPlaceholder ;
-(void) beginFloatingCursorAtPoint: (CGPoint) point ;
-(void) updateFloatingCursorAtPoint: (CGPoint) point ;
-(void) endFloatingCursor;
-(CGAffineTransform) caretTransformForPosition: (UITextPosition *) position ;
-(UIMenu *) editMenuForTextRange: (UITextRange *) textRange suggestedActions: (NSArray *) suggestedActions ;
-(void) willPresentEditMenuWithAnimator: (id) animator ;
-(void) willDismissEditMenuWithAnimator: (id) animator ;
-(void) insertAdaptiveImageGlyph: (NSAdaptiveImageGlyph *) adaptiveImageGlyph replacementRange: (UITextRange *) replacementRange ;
-(void) insertAttributedText: (NSAttributedString *) string ;
-(NSAttributedString *) attributedTextInRange: (UITextRange *) range ;
-(void) replaceRange: (UITextRange *) range withAttributedText: (NSAttributedString *) attributedText ;
-(void) willPresentWritingTools;
-(void) didDismissWritingTools;
@end
@protocol UITextInputClassExports_<JSExport, UIKeyInputClassExports_>
@end
@protocol UITextInputDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) selectionWillChange: (id) textInput ;
-(void) selectionDidChange: (id) textInput ;
-(void) textWillChange: (id) textInput ;
-(void) textDidChange: (id) textInput ;
@end
@protocol UITextInputDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UITextInputTokenizerInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UITextRange *) rangeEnclosingPosition: (UITextPosition *) position withGranularity: (UITextGranularity) granularity inDirection: (UITextDirection) direction ;
-(BOOL) isPosition: (UITextPosition *) position atBoundary: (UITextGranularity) granularity inDirection: (UITextDirection) direction ;
-(UITextPosition *) positionFromPosition: (UITextPosition *) position toBoundary: (UITextGranularity) granularity inDirection: (UITextDirection) direction ;
-(BOOL) isPosition: (UITextPosition *) position withinTextUnit: (UITextGranularity) granularity inDirection: (UITextDirection) direction ;
@end
@protocol UITextInputTokenizerClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop