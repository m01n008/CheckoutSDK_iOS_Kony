#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UserNotifications_UNNotificationActionIcon_symbols(JSContext*);
@protocol UNNotificationActionIconInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@end
@protocol UNNotificationActionIconClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(id) iconWithTemplateImageName: (NSString *) templateImageName ;
+(id) iconWithSystemImageName: (NSString *) systemImageName ;
@end
#pragma clang diagnostic pop