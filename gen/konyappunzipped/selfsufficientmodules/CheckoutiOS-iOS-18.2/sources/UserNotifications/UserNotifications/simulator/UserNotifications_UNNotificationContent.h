#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UserNotifications_UNNotificationContent_symbols(JSContext*);
@protocol UNNotificationContentInstanceExports<JSExport, NSCopyingInstanceExports_, NSMutableCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (readonly,copy,nonatomic) NSArray * attachments;
@property (readonly,copy,nonatomic) NSNumber * badge;
@property (readonly,copy,nonatomic) NSString * body;
@property (readonly,copy,nonatomic) NSString * categoryIdentifier;
@property (readonly,copy,nonatomic) NSString * launchImageName;
@property (readonly,copy,nonatomic) UNNotificationSound * sound;
@property (readonly,copy,nonatomic) NSString * subtitle;
@property (readonly,copy,nonatomic) NSString * threadIdentifier;
@property (readonly,copy,nonatomic) NSString * title;
@property (readonly,copy,nonatomic) NSDictionary * userInfo;
@property (readonly,copy,nonatomic) NSString * summaryArgument;
@property (readonly,assign,nonatomic) NSUInteger summaryArgumentCount;
@property (readonly,copy,nonatomic) NSString * targetContentIdentifier;
@property (readonly,assign,nonatomic) UNNotificationInterruptionLevel interruptionLevel;
@property (readonly,assign,nonatomic) double relevanceScore;
@property (readonly,copy,nonatomic) NSString * filterCriteria;
JSExportAs(contentByUpdatingWithProviderError,
-(UNNotificationContent *) jscontentByUpdatingWithProvider: (id) provider error: (JSValue *) outError );
@end
@protocol UNNotificationContentClassExports<JSExport, NSCopyingClassExports_, NSMutableCopyingClassExports_, NSSecureCodingClassExports_>
@end
@protocol UNMutableNotificationContentInstanceExports<JSExport>
@property (readwrite,copy,nonatomic) NSArray * attachments;
@property (readwrite,copy,nonatomic) NSNumber * badge;
@property (readwrite,copy,nonatomic) NSString * body;
@property (readwrite,copy,nonatomic) NSString * categoryIdentifier;
@property (readwrite,copy,nonatomic) NSString * launchImageName;
@property (readwrite,copy,nonatomic) UNNotificationSound * sound;
@property (readwrite,copy,nonatomic) NSString * subtitle;
@property (readwrite,copy,nonatomic) NSString * threadIdentifier;
@property (readwrite,copy,nonatomic) NSString * title;
@property (readwrite,copy,nonatomic) NSDictionary * userInfo;
@property (readwrite,copy,nonatomic) NSString * summaryArgument;
@property (assign,readwrite,nonatomic) NSUInteger summaryArgumentCount;
@property (readwrite,copy,nonatomic) NSString * targetContentIdentifier;
@property (assign,readwrite,nonatomic) UNNotificationInterruptionLevel interruptionLevel;
@property (assign,readwrite,nonatomic) double relevanceScore;
@property (readwrite,copy,nonatomic) NSString * filterCriteria;
@end
@protocol UNMutableNotificationContentClassExports<JSExport>
@end
@protocol UNNotificationContentProvidingInstanceExports_<JSExport, NSObjectInstanceExports_>
@end
@protocol UNNotificationContentProvidingClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop