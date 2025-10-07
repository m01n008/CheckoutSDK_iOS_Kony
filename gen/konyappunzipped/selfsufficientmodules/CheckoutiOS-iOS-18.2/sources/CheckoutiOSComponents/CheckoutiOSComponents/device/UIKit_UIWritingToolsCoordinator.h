#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIWritingToolsCoordinator_symbols(JSContext*);
@protocol UIWritingToolsCoordinatorInstanceExports<JSExport, UIInteractionInstanceExports_>
@property (readonly,nonatomic,weak) id delegate;
@property (nonatomic,weak) UIView * effectContainerView;
@property (nonatomic,weak) UIView * decorationContainerView;
@property (readonly,nonatomic) UIWritingToolsCoordinatorState state;
@property (nonatomic) UIWritingToolsBehavior preferredBehavior;
@property (readonly,nonatomic) UIWritingToolsBehavior behavior;
@property (nonatomic) UIWritingToolsResultOptions preferredResultOptions;
@property (readonly,nonatomic) UIWritingToolsResultOptions resultOptions;
JSExportAs(initWithDelegate,
-(id) jsinitWithDelegate: (id) delegate );
-(void) stopWritingTools;
-(void) updateRange: (NSRange) range withText: (NSAttributedString *) replacementText reason: (UIWritingToolsCoordinatorTextUpdateReason) reason forContextWithIdentifier: (NSUUID *) contextID ;
-(void) updateForReflowedTextInContextWithIdentifier: (NSUUID *) contextID ;
@end
@protocol UIWritingToolsCoordinatorClassExports<JSExport, UIInteractionClassExports_>
+(BOOL) isWritingToolsAvailable;
@end
@protocol UIWritingToolsCoordinatorDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
JSExportAs(writingToolsCoordinatorRequestsContextsForScopeCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsContextsForScope: (UIWritingToolsCoordinatorContextScope) scope completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorReplaceRangeInContextProposedTextReasonAnimationParametersCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator replaceRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context proposedText: (NSAttributedString *) replacementText reason: (UIWritingToolsCoordinatorTextReplacementReason) reason animationParameters: (UIWritingToolsCoordinatorAnimationParameters *) animationParameters completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorSelectRangesInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator selectRanges: (NSArray *) ranges inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorRequestsRangeInContextWithIdentifierForPointCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsRangeInContextWithIdentifierForPoint: (CGPoint) point completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorRequestsBoundingBezierPathsForRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsBoundingBezierPathsForRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorRequestsUnderlinePathsForRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsUnderlinePathsForRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorPrepareForTextAnimationForRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator prepareForTextAnimation: (UIWritingToolsCoordinatorTextAnimation) textAnimation forRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorRequestsPreviewForTextAnimationOfRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsPreviewForTextAnimation: (UIWritingToolsCoordinatorTextAnimation) textAnimation ofRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorFinishTextAnimationForRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator finishTextAnimation: (UIWritingToolsCoordinatorTextAnimation) textAnimation forRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorRequestsSingleContainerSubrangesOfRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsSingleContainerSubrangesOfRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorRequestsDecorationContainerViewForRangeInContextCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator requestsDecorationContainerViewForRange: (NSRange) range inContext: (UIWritingToolsCoordinatorContext *) context completion: (JSValue *) completion );
JSExportAs(writingToolsCoordinatorWillChangeToStateCompletion,
-(void) jswritingToolsCoordinator: (UIWritingToolsCoordinator *) writingToolsCoordinator willChangeToState: (UIWritingToolsCoordinatorState) newState completion: (JSValue *) completion );
@end
@protocol UIWritingToolsCoordinatorDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop