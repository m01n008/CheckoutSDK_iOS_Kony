#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIAccessibility_symbols(JSContext*);
@protocol NSObjectUIAccessibilityCategoryInstanceExports<JSExport>
@property (nonatomic) BOOL isAccessibilityElement;
@property (copy,nonatomic) NSString * accessibilityLabel;
@property (copy,nonatomic) NSAttributedString * accessibilityAttributedLabel;
@property (copy,nonatomic) NSString * accessibilityHint;
@property (copy,nonatomic) NSAttributedString * accessibilityAttributedHint;
@property (copy,nonatomic) NSString * accessibilityValue;
@property (copy,nonatomic) NSAttributedString * accessibilityAttributedValue;
@property (nonatomic) UIAccessibilityTraits accessibilityTraits;
@property (nonatomic) CGRect accessibilityFrame;
@property (copy,nonatomic) UIBezierPath * accessibilityPath;
@property (nonatomic) CGPoint accessibilityActivationPoint;
@property (nonatomic,strong) NSString * accessibilityLanguage;
@property (nonatomic) BOOL accessibilityElementsHidden;
@property (nonatomic) BOOL accessibilityViewIsModal;
@property (nonatomic) BOOL shouldGroupAccessibilityChildren;
@property (nonatomic) UIAccessibilityNavigationStyle accessibilityNavigationStyle;
@property (nonatomic) BOOL accessibilityRespondsToUserInteraction;
@property (nonatomic,strong) NSArray * accessibilityUserInputLabels;
@property (copy,nonatomic) NSArray * accessibilityAttributedUserInputLabels;
@property (nonatomic,strong) UIAccessibilityTextualContext accessibilityTextualContext;
@property (assign,nonatomic) UIAccessibilityDirectTouchOptions accessibilityDirectTouchOptions;
@property (assign,nonatomic) UIAccessibilityExpandedStatus accessibilityExpandedStatus;
@property (getter=getJsIsAccessibilityElementBlock,setter=setJsIsAccessibilityElementBlock:) JSValue* jsisAccessibilityElementBlock;
@property (getter=getJsAccessibilityLabelBlock,setter=setJsAccessibilityLabelBlock:) JSValue* jsaccessibilityLabelBlock;
@property (getter=getJsAccessibilityValueBlock,setter=setJsAccessibilityValueBlock:) JSValue* jsaccessibilityValueBlock;
@property (getter=getJsAccessibilityHintBlock,setter=setJsAccessibilityHintBlock:) JSValue* jsaccessibilityHintBlock;
@property (getter=getJsAccessibilityTraitsBlock,setter=setJsAccessibilityTraitsBlock:) JSValue* jsaccessibilityTraitsBlock;
@property (getter=getJsAccessibilityIdentifierBlock,setter=setJsAccessibilityIdentifierBlock:) JSValue* jsaccessibilityIdentifierBlock;
@property (getter=getJsAccessibilityHeaderElementsBlock,setter=setJsAccessibilityHeaderElementsBlock:) JSValue* jsaccessibilityHeaderElementsBlock;
@property (getter=getJsAccessibilityAttributedLabelBlock,setter=setJsAccessibilityAttributedLabelBlock:) JSValue* jsaccessibilityAttributedLabelBlock;
@property (getter=getJsAccessibilityAttributedHintBlock,setter=setJsAccessibilityAttributedHintBlock:) JSValue* jsaccessibilityAttributedHintBlock;
@property (getter=getJsAccessibilityLanguageBlock,setter=setJsAccessibilityLanguageBlock:) JSValue* jsaccessibilityLanguageBlock;
@property (getter=getJsAccessibilityTextualContextBlock,setter=setJsAccessibilityTextualContextBlock:) JSValue* jsaccessibilityTextualContextBlock;
@property (getter=getJsAccessibilityUserInputLabelsBlock,setter=setJsAccessibilityUserInputLabelsBlock:) JSValue* jsaccessibilityUserInputLabelsBlock;
@property (getter=getJsAccessibilityAttributedUserInputLabelsBlock,setter=setJsAccessibilityAttributedUserInputLabelsBlock:) JSValue* jsaccessibilityAttributedUserInputLabelsBlock;
@property (getter=getJsAccessibilityAttributedValueBlock,setter=setJsAccessibilityAttributedValueBlock:) JSValue* jsaccessibilityAttributedValueBlock;
@property (getter=getJsAccessibilityElementsHiddenBlock,setter=setJsAccessibilityElementsHiddenBlock:) JSValue* jsaccessibilityElementsHiddenBlock;
@property (getter=getJsAccessibilityRespondsToUserInteractionBlock,setter=setJsAccessibilityRespondsToUserInteractionBlock:) JSValue* jsaccessibilityRespondsToUserInteractionBlock;
@property (getter=getJsAccessibilityViewIsModalBlock,setter=setJsAccessibilityViewIsModalBlock:) JSValue* jsaccessibilityViewIsModalBlock;
@property (getter=getJsAccessibilityShouldGroupAccessibilityChildrenBlock,setter=setJsAccessibilityShouldGroupAccessibilityChildrenBlock:) JSValue* jsaccessibilityShouldGroupAccessibilityChildrenBlock;
@property (getter=getJsAccessibilityExpandedStatusBlock,setter=setJsAccessibilityExpandedStatusBlock:) JSValue* jsaccessibilityExpandedStatusBlock;
@property (getter=getJsAccessibilityElementsBlock,setter=setJsAccessibilityElementsBlock:) JSValue* jsaccessibilityElementsBlock;
@property (getter=getJsAutomationElementsBlock,setter=setJsAutomationElementsBlock:) JSValue* jsautomationElementsBlock;
@property (getter=getJsAccessibilityContainerTypeBlock,setter=setJsAccessibilityContainerTypeBlock:) JSValue* jsaccessibilityContainerTypeBlock;
@property (getter=getJsAccessibilityActivationPointBlock,setter=setJsAccessibilityActivationPointBlock:) JSValue* jsaccessibilityActivationPointBlock;
@property (getter=getJsAccessibilityFrameBlock,setter=setJsAccessibilityFrameBlock:) JSValue* jsaccessibilityFrameBlock;
@property (getter=getJsAccessibilityNavigationStyleBlock,setter=setJsAccessibilityNavigationStyleBlock:) JSValue* jsaccessibilityNavigationStyleBlock;
@property (getter=getJsAccessibilityPathBlock,setter=setJsAccessibilityPathBlock:) JSValue* jsaccessibilityPathBlock;
@property (getter=getJsAccessibilityActivateBlock,setter=setJsAccessibilityActivateBlock:) JSValue* jsaccessibilityActivateBlock;
@property (getter=getJsAccessibilityIncrementBlock,setter=setJsAccessibilityIncrementBlock:) JSValue* jsaccessibilityIncrementBlock;
@property (getter=getJsAccessibilityDecrementBlock,setter=setJsAccessibilityDecrementBlock:) JSValue* jsaccessibilityDecrementBlock;
@property (getter=getJsAccessibilityPerformEscapeBlock,setter=setJsAccessibilityPerformEscapeBlock:) JSValue* jsaccessibilityPerformEscapeBlock;
@property (getter=getJsAccessibilityMagicTapBlock,setter=setJsAccessibilityMagicTapBlock:) JSValue* jsaccessibilityMagicTapBlock;
@property (getter=getJsAccessibilityCustomActionsBlock,setter=setJsAccessibilityCustomActionsBlock:) JSValue* jsaccessibilityCustomActionsBlock;
@end
@protocol NSObjectUIAccessibilityCategoryClassExports<JSExport>
@end
@protocol NSObjectUIAccessibilityFocusCategoryInstanceExports<JSExport>
-(void) accessibilityElementDidBecomeFocused;
-(void) accessibilityElementDidLoseFocus;
-(BOOL) accessibilityElementIsFocused;
-(NSSet *) accessibilityAssistiveTechnologyFocusedIdentifiers;
@end
@protocol NSObjectUIAccessibilityFocusCategoryClassExports<JSExport>
@end
@protocol NSObjectUIAccessibilityActionCategoryInstanceExports<JSExport>
@property (nonatomic,strong) NSArray * accessibilityCustomActions;
-(BOOL) accessibilityActivate;
-(void) accessibilityIncrement;
-(void) accessibilityDecrement;
-(BOOL) accessibilityZoomInAtPoint: (CGPoint) point ;
-(BOOL) accessibilityZoomOutAtPoint: (CGPoint) point ;
-(BOOL) accessibilityScroll: (UIAccessibilityScrollDirection) direction ;
-(BOOL) accessibilityPerformEscape;
-(BOOL) accessibilityPerformMagicTap;
@end
@protocol NSObjectUIAccessibilityActionCategoryClassExports<JSExport>
@end
@protocol NSObjectUIAccessibilityDraggingCategoryInstanceExports<JSExport>
@property (copy,nonatomic) NSArray * accessibilityDragSourceDescriptors;
@property (copy,nonatomic) NSArray * accessibilityDropPointDescriptors;
@end
@protocol NSObjectUIAccessibilityDraggingCategoryClassExports<JSExport>
@end
@protocol NSObjectUIAccessibilityHitTestCategoryInstanceExports<JSExport>
-(id) accessibilityHitTest: (CGPoint) point withEvent: (UIEvent *) event ;
@end
@protocol NSObjectUIAccessibilityHitTestCategoryClassExports<JSExport>
@end
@protocol NSObjectUIAccessibilityTextNavigationCategoryInstanceExports<JSExport>
@property (nonatomic,strong) id accessibilityPreviousTextNavigationElement;
@property (nonatomic,strong) id accessibilityNextTextNavigationElement;
@property (getter=getJsAccessibilityPreviousTextNavigationElementBlock,setter=setJsAccessibilityPreviousTextNavigationElementBlock:) JSValue* jsaccessibilityPreviousTextNavigationElementBlock;
@property (getter=getJsAccessibilityNextTextNavigationElementBlock,setter=setJsAccessibilityNextTextNavigationElementBlock:) JSValue* jsaccessibilityNextTextNavigationElementBlock;
@end
@protocol NSObjectUIAccessibilityTextNavigationCategoryClassExports<JSExport>
@end
@protocol NSObjectUIAccessibilityTextOperationsCategoryInstanceExports<JSExport>
@property (nonatomic,weak) id accessibilityTextInputResponder;
@property (getter=getJsAccessibilityTextInputResponderBlock,setter=setJsAccessibilityTextInputResponderBlock:) JSValue* jsaccessibilityTextInputResponderBlock;
@end
@protocol NSObjectUIAccessibilityTextOperationsCategoryClassExports<JSExport>
@end
@protocol UIAccessibilityReadingContentInstanceExports_<JSExport>
-(NSInteger) accessibilityLineNumberForPoint: (CGPoint) point ;
-(NSString *) accessibilityContentForLineNumber: (NSInteger) lineNumber ;
-(CGRect) accessibilityFrameForLineNumber: (NSInteger) lineNumber ;
-(NSString *) accessibilityPageContent;
-(NSAttributedString *) accessibilityAttributedContentForLineNumber: (NSInteger) lineNumber ;
-(NSAttributedString *) accessibilityAttributedPageContent;
@end
@protocol UIAccessibilityReadingContentClassExports_<JSExport>
@end
#pragma clang diagnostic pop