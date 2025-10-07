#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIUpdateInfo_symbols(JSContext*);
@protocol UIUpdateInfoInstanceExports<JSExport>
@property (readonly,nonatomic) NSTimeInterval modelTime;
@property (readonly,nonatomic) NSTimeInterval completionDeadlineTime;
@property (readonly,nonatomic) NSTimeInterval estimatedPresentationTime;
@property (getter=isImmediatePresentationExpected,readonly,nonatomic) BOOL immediatePresentationExpected;
@property (getter=isLowLatencyEventDispatchConfirmed,readonly,nonatomic) BOOL lowLatencyEventDispatchConfirmed;
@property (getter=isPerformingLowLatencyPhases,readonly,nonatomic) BOOL performingLowLatencyPhases;
@end
@protocol UIUpdateInfoClassExports<JSExport>
+(id) currentUpdateInfoForWindowScene: (UIWindowScene *) windowScene ;
+(id) currentUpdateInfoForView: (UIView *) view ;
@end
#pragma clang diagnostic pop