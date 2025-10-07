#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIWritingToolsCoordinatorAnimationParameters_symbols(JSContext*);
@protocol UIWritingToolsCoordinatorAnimationParametersInstanceExports<JSExport>
@property (readonly,nonatomic) CGFloat duration;
@property (readonly,nonatomic) CGFloat delay;
@property (getter=getJsProgressHandler,setter=setJsProgressHandler:) JSValue* jsprogressHandler;
@property (getter=getJsCompletionHandler,setter=setJsCompletionHandler:) JSValue* jscompletionHandler;
@end
@protocol UIWritingToolsCoordinatorAnimationParametersClassExports<JSExport>
@end
#pragma clang diagnostic pop