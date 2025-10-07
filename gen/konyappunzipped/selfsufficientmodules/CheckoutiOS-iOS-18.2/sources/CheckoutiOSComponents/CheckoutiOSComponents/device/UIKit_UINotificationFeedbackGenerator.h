#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UINotificationFeedbackGenerator_symbols(JSContext*);
@protocol UINotificationFeedbackGeneratorInstanceExports<JSExport>
-(void) notificationOccurred: (UINotificationFeedbackType) notificationType ;
-(void) notificationOccurred: (UINotificationFeedbackType) notificationType atLocation: (CGPoint) location ;
@end
@protocol UINotificationFeedbackGeneratorClassExports<JSExport>
@end
#pragma clang diagnostic pop