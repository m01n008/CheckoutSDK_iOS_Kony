#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIUpdateLink_symbols(JSContext*);
@protocol UIUpdateLinkInstanceExports<JSExport>
@property (getter=isEnabled,nonatomic) BOOL enabled;
@property (nonatomic) BOOL requiresContinuousUpdates;
@property (nonatomic) BOOL wantsLowLatencyEventDispatch;
@property (nonatomic) BOOL wantsImmediatePresentation;
@property (nonatomic) CAFrameRateRange preferredFrameRateRange;
JSExportAs(addActionToPhaseHandler,
-(void) jsaddActionToPhase: (UIUpdateActionPhase *) phase handler: (JSValue *) handler );
JSExportAs(addActionToPhaseTargetSelector,
-(void) jsaddActionToPhase: (UIUpdateActionPhase *) phase target: (id) target selector: (NSString *) selector );
-(UIUpdateInfo *) currentUpdateInfo;
@end
@protocol UIUpdateLinkClassExports<JSExport>
+(UIUpdateLink *) updateLinkForWindowScene: (UIWindowScene *) windowScene ;
+(UIUpdateLink *) updateLinkForView: (UIView *) view ;
@end
@protocol UIUpdateLinkConvenienceCategoryInstanceExports<JSExport>
JSExportAs(addActionWithHandler,
-(void) jsaddActionWithHandler: (JSValue *) handler );
JSExportAs(addActionWithTargetSelector,
-(void) jsaddActionWithTarget: (id) target selector: (NSString *) selector );
@end
@protocol UIUpdateLinkConvenienceCategoryClassExports<JSExport>
JSExportAs(updateLinkForWindowSceneActionHandler,
+(UIUpdateLink *) jsupdateLinkForWindowScene: (UIWindowScene *) windowScene actionHandler: (JSValue *) handler );
JSExportAs(updateLinkForWindowSceneActionTargetSelector,
+(UIUpdateLink *) jsupdateLinkForWindowScene: (UIWindowScene *) windowScene actionTarget: (id) target selector: (NSString *) selector );
JSExportAs(updateLinkForViewActionHandler,
+(UIUpdateLink *) jsupdateLinkForView: (UIView *) view actionHandler: (JSValue *) handler );
JSExportAs(updateLinkForViewActionTargetSelector,
+(UIUpdateLink *) jsupdateLinkForView: (UIView *) view actionTarget: (id) target selector: (NSString *) selector );
@end
#pragma clang diagnostic pop