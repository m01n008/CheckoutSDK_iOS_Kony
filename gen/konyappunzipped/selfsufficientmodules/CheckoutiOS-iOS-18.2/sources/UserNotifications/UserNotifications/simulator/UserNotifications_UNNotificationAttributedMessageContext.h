#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UserNotifications_UNNotificationAttributedMessageContext_symbols(JSContext*);
@protocol UNNotificationAttributedMessageContextInstanceExports<JSExport, UNNotificationContentProvidingInstanceExports_>
@end
@protocol UNNotificationAttributedMessageContextClassExports<JSExport, UNNotificationContentProvidingClassExports_>
+(id) contextWithSendMessageIntent: (INSendMessageIntent *) sendMessageIntent attributedContent: (NSAttributedString *) attributedContent ;
@end
#pragma clang diagnostic pop