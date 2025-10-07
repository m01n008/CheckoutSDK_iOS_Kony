#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIApplication_symbols(JSContext*);
@protocol UIApplicationInstanceExports<JSExport>
@property (assign,nonatomic) id delegate;
@property (getter=isIgnoringInteractionEvents,readonly,nonatomic) BOOL ignoringInteractionEvents;
@property (getter=isIdleTimerDisabled,nonatomic) BOOL idleTimerDisabled;
@property (readonly,nonatomic) UIWindow * keyWindow;
@property (readonly,nonatomic) NSArray * windows;
@property (getter=isNetworkActivityIndicatorVisible,nonatomic) BOOL networkActivityIndicatorVisible;
@property (readonly,nonatomic) UIStatusBarStyle statusBarStyle;
@property (getter=isStatusBarHidden,readonly,nonatomic) BOOL statusBarHidden;
@property (readonly,nonatomic) UIInterfaceOrientation statusBarOrientation;
@property (readonly,nonatomic) NSTimeInterval statusBarOrientationAnimationDuration;
@property (readonly,nonatomic) CGRect statusBarFrame;
@property (nonatomic) NSInteger applicationIconBadgeNumber;
@property (nonatomic) BOOL applicationSupportsShakeToEdit;
@property (readonly,nonatomic) UIApplicationState applicationState;
@property (readonly,nonatomic) NSTimeInterval backgroundTimeRemaining;
@property (readonly,nonatomic) UIBackgroundRefreshStatus backgroundRefreshStatus;
@property (getter=isProtectedDataAvailable,readonly,nonatomic) BOOL protectedDataAvailable;
@property (readonly,nonatomic) UIUserInterfaceLayoutDirection userInterfaceLayoutDirection;
@property (readonly,nonatomic) UIContentSizeCategory preferredContentSizeCategory;
@property (readonly,nonatomic) NSSet * connectedScenes;
@property (readonly,nonatomic) NSSet * openSessions;
@property (readonly,nonatomic) BOOL supportsMultipleScenes;
-(void) beginIgnoringInteractionEvents;
-(void) endIgnoringInteractionEvents;
-(BOOL) openURL: (NSURL *) url ;
-(BOOL) canOpenURL: (NSURL *) url ;
JSExportAs(openURLOptionsCompletionHandler,
-(void) jsopenURL: (NSURL *) url options: (NSDictionary *) options completionHandler: (JSValue *) completion );
-(void) sendEvent: (UIEvent *) event ;
JSExportAs(sendActionToFromForEvent,
-(BOOL) jssendAction: (NSString *) action to: (id) target from: (id) sender forEvent: (UIEvent *) event );
-(UIInterfaceOrientationMask) supportedInterfaceOrientationsForWindow: (UIWindow *) window ;
JSExportAs(beginBackgroundTaskWithExpirationHandler,
-(UIBackgroundTaskIdentifier) jsbeginBackgroundTaskWithExpirationHandler: (JSValue *) handler );
JSExportAs(beginBackgroundTaskWithNameExpirationHandler,
-(UIBackgroundTaskIdentifier) jsbeginBackgroundTaskWithName: (NSString *) taskName expirationHandler: (JSValue *) handler );
-(void) endBackgroundTask: (UIBackgroundTaskIdentifier) identifier ;
-(void) setMinimumBackgroundFetchInterval: (NSTimeInterval) minimumBackgroundFetchInterval ;
JSExportAs(activateSceneSessionForRequestErrorHandler,
-(void) jsactivateSceneSessionForRequest: (UISceneSessionActivationRequest *) request errorHandler: (JSValue *) errorHandler );
JSExportAs(requestSceneSessionActivationUserActivityOptionsErrorHandler,
-(void) jsrequestSceneSessionActivation: (UISceneSession *) sceneSession userActivity: (NSUserActivity *) userActivity options: (UISceneActivationRequestOptions *) options errorHandler: (JSValue *) errorHandler );
JSExportAs(requestSceneSessionDestructionOptionsErrorHandler,
-(void) jsrequestSceneSessionDestruction: (UISceneSession *) sceneSession options: (UISceneDestructionRequestOptions *) options errorHandler: (JSValue *) errorHandler );
-(void) requestSceneSessionRefresh: (UISceneSession *) sceneSession ;
@end
@protocol UIApplicationClassExports<JSExport>
+(UIApplication *) sharedApplication;
@end
@protocol UIApplicationUIRemoteNotificationsCategoryInstanceExports<JSExport>
@property (getter=isRegisteredForRemoteNotifications,readonly,nonatomic) BOOL registeredForRemoteNotifications;
-(void) registerForRemoteNotifications;
-(void) unregisterForRemoteNotifications;
-(void) registerForRemoteNotificationTypes: (UIRemoteNotificationType) types ;
-(UIRemoteNotificationType) enabledRemoteNotificationTypes;
@end
@protocol UIApplicationUIRemoteNotificationsCategoryClassExports<JSExport>
@end
@protocol UIApplicationUILocalNotificationsCategoryInstanceExports<JSExport>
@property (copy,nonatomic) NSArray * scheduledLocalNotifications;
-(void) presentLocalNotificationNow: (UILocalNotification *) notification ;
-(void) scheduleLocalNotification: (UILocalNotification *) notification ;
-(void) cancelLocalNotification: (UILocalNotification *) notification ;
-(void) cancelAllLocalNotifications;
@end
@protocol UIApplicationUILocalNotificationsCategoryClassExports<JSExport>
@end
@protocol UIApplicationUIUserNotificationSettingsCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) UIUserNotificationSettings * currentUserNotificationSettings;
-(void) registerUserNotificationSettings: (UIUserNotificationSettings *) notificationSettings ;
@end
@protocol UIApplicationUIUserNotificationSettingsCategoryClassExports<JSExport>
@end
@protocol UIApplicationUIRemoteControlEventsCategoryInstanceExports<JSExport>
-(void) beginReceivingRemoteControlEvents;
-(void) endReceivingRemoteControlEvents;
@end
@protocol UIApplicationUIRemoteControlEventsCategoryClassExports<JSExport>
@end
@protocol UIApplicationUINewsstandCategoryInstanceExports<JSExport>
-(void) setNewsstandIconImage: (UIImage *) image ;
@end
@protocol UIApplicationUINewsstandCategoryClassExports<JSExport>
@end
@protocol UIApplicationUIShortcutItemsCategoryInstanceExports<JSExport>
@property (copy,nonatomic) NSArray * shortcutItems;
@end
@protocol UIApplicationUIShortcutItemsCategoryClassExports<JSExport>
@end
@protocol UIApplicationUIAlternateApplicationIconsCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) BOOL supportsAlternateIcons;
@property (readonly,nonatomic) NSString * alternateIconName;
JSExportAs(setAlternateIconNameCompletionHandler,
-(void) jssetAlternateIconName: (NSString *) alternateIconName completionHandler: (JSValue *) completionHandler );
@end
@protocol UIApplicationUIAlternateApplicationIconsCategoryClassExports<JSExport>
@end
@protocol UIApplicationUIStateRestorationCategoryInstanceExports<JSExport>
-(void) extendStateRestoration;
-(void) completeStateRestoration;
-(void) ignoreSnapshotOnNextApplicationLaunch;
@end
@protocol UIApplicationUIStateRestorationCategoryClassExports<JSExport>
+(void) registerObjectForStateRestoration: (id) object restorationIdentifier: (NSString *) restorationIdentifier ;
@end
@protocol UIApplicationDefaultApplicationCategoryInstanceExports<JSExport>
JSExportAs(defaultStatusForCategoryError,
-(UIApplicationCategoryDefaultStatus) jsdefaultStatusForCategory: (UIApplicationCategory) category error: (JSValue *) error );
@end
@protocol UIApplicationDefaultApplicationCategoryClassExports<JSExport>
@end
@protocol UIApplicationUIApplicationDeprecatedCategoryInstanceExports<JSExport>
@property (getter=isProximitySensingEnabled,nonatomic) BOOL proximitySensingEnabled;
@property (readwrite,nonatomic) UIInterfaceOrientation statusBarOrientation;
@property (readwrite,nonatomic) UIStatusBarStyle statusBarStyle;
@property (getter=isStatusBarHidden,readwrite,nonatomic) BOOL statusBarHidden;
-(void) setStatusBarHidden: (BOOL) hidden animated: (BOOL) animated ;
-(void) setStatusBarOrientation: (UIInterfaceOrientation) interfaceOrientation animated: (BOOL) animated ;
-(void) setStatusBarStyle: (UIStatusBarStyle) statusBarStyle animated: (BOOL) animated ;
-(void) setStatusBarHidden: (BOOL) hidden withAnimation: (UIStatusBarAnimation) animation ;
JSExportAs(setKeepAliveTimeoutHandler,
-(BOOL) jssetKeepAliveTimeout: (NSTimeInterval) timeout handler: (JSValue *) keepAliveHandler );
-(void) clearKeepAliveTimeout;
@end
@protocol UIApplicationUIApplicationDeprecatedCategoryClassExports<JSExport>
@end
@protocol UIApplicationDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (nonatomic,strong) UIWindow * window;
-(void) applicationDidFinishLaunching: (UIApplication *) application ;
-(BOOL) application: (UIApplication *) application willFinishLaunchingWithOptions: (NSDictionary *) launchOptions ;
-(BOOL) application: (UIApplication *) application didFinishLaunchingWithOptions: (NSDictionary *) launchOptions ;
-(void) applicationDidBecomeActive: (UIApplication *) application ;
-(void) applicationWillResignActive: (UIApplication *) application ;
-(BOOL) application: (UIApplication *) application handleOpenURL: (NSURL *) url ;
-(BOOL) application: (UIApplication *) application openURL: (NSURL *) url sourceApplication: (NSString *) sourceApplication annotation: (id) annotation ;
-(BOOL) application: (UIApplication *) app openURL: (NSURL *) url options: (NSDictionary *) options ;
-(void) applicationDidReceiveMemoryWarning: (UIApplication *) application ;
-(void) applicationWillTerminate: (UIApplication *) application ;
-(void) applicationSignificantTimeChange: (UIApplication *) application ;
-(void) application: (UIApplication *) application willChangeStatusBarOrientation: (UIInterfaceOrientation) newStatusBarOrientation duration: (NSTimeInterval) duration ;
-(void) application: (UIApplication *) application didChangeStatusBarOrientation: (UIInterfaceOrientation) oldStatusBarOrientation ;
-(void) application: (UIApplication *) application willChangeStatusBarFrame: (CGRect) newStatusBarFrame ;
-(void) application: (UIApplication *) application didChangeStatusBarFrame: (CGRect) oldStatusBarFrame ;
-(void) application: (UIApplication *) application didRegisterUserNotificationSettings: (UIUserNotificationSettings *) notificationSettings ;
-(void) application: (UIApplication *) application didRegisterForRemoteNotificationsWithDeviceToken: (NSData *) deviceToken ;
-(void) application: (UIApplication *) application didFailToRegisterForRemoteNotificationsWithError: (NSError *) error ;
-(void) application: (UIApplication *) application didReceiveRemoteNotification: (NSDictionary *) userInfo ;
-(void) application: (UIApplication *) application didReceiveLocalNotification: (UILocalNotification *) notification ;
JSExportAs(applicationHandleActionWithIdentifierForLocalNotificationCompletionHandler,
-(void) jsapplication: (UIApplication *) application handleActionWithIdentifier: (NSString *) identifier forLocalNotification: (UILocalNotification *) notification completionHandler: (JSValue *) completionHandler );
JSExportAs(applicationHandleActionWithIdentifierForRemoteNotificationWithResponseInfoCompletionHandler,
-(void) jsapplication: (UIApplication *) application handleActionWithIdentifier: (NSString *) identifier forRemoteNotification: (NSDictionary *) userInfo withResponseInfo: (NSDictionary *) responseInfo completionHandler: (JSValue *) completionHandler );
JSExportAs(applicationHandleActionWithIdentifierForRemoteNotificationCompletionHandler,
-(void) jsapplication: (UIApplication *) application handleActionWithIdentifier: (NSString *) identifier forRemoteNotification: (NSDictionary *) userInfo completionHandler: (JSValue *) completionHandler );
JSExportAs(applicationHandleActionWithIdentifierForLocalNotificationWithResponseInfoCompletionHandler,
-(void) jsapplication: (UIApplication *) application handleActionWithIdentifier: (NSString *) identifier forLocalNotification: (UILocalNotification *) notification withResponseInfo: (NSDictionary *) responseInfo completionHandler: (JSValue *) completionHandler );
JSExportAs(applicationDidReceiveRemoteNotificationFetchCompletionHandler,
-(void) jsapplication: (UIApplication *) application didReceiveRemoteNotification: (NSDictionary *) userInfo fetchCompletionHandler: (JSValue *) completionHandler );
JSExportAs(applicationPerformFetchWithCompletionHandler,
-(void) jsapplication: (UIApplication *) application performFetchWithCompletionHandler: (JSValue *) completionHandler );
JSExportAs(applicationPerformActionForShortcutItemCompletionHandler,
-(void) jsapplication: (UIApplication *) application performActionForShortcutItem: (UIApplicationShortcutItem *) shortcutItem completionHandler: (JSValue *) completionHandler );
JSExportAs(applicationHandleEventsForBackgroundURLSessionCompletionHandler,
-(void) jsapplication: (UIApplication *) application handleEventsForBackgroundURLSession: (NSString *) identifier completionHandler: (JSValue *) completionHandler );
JSExportAs(applicationHandleWatchKitExtensionRequestReply,
-(void) jsapplication: (UIApplication *) application handleWatchKitExtensionRequest: (NSDictionary *) userInfo reply: (JSValue *) reply );
-(void) applicationShouldRequestHealthAuthorization: (UIApplication *) application ;
-(id) application: (UIApplication *) application handlerForIntent: (INIntent *) intent ;
JSExportAs(applicationHandleIntentCompletionHandler,
-(void) jsapplication: (UIApplication *) application handleIntent: (INIntent *) intent completionHandler: (JSValue *) completionHandler );
-(void) applicationDidEnterBackground: (UIApplication *) application ;
-(void) applicationWillEnterForeground: (UIApplication *) application ;
-(void) applicationProtectedDataWillBecomeUnavailable: (UIApplication *) application ;
-(void) applicationProtectedDataDidBecomeAvailable: (UIApplication *) application ;
-(UIInterfaceOrientationMask) application: (UIApplication *) application supportedInterfaceOrientationsForWindow: (UIWindow *) window ;
-(BOOL) application: (UIApplication *) application shouldAllowExtensionPointIdentifier: (UIApplicationExtensionPointIdentifier) extensionPointIdentifier ;
-(UIViewController *) application: (UIApplication *) application viewControllerWithRestorationIdentifierPath: (NSArray *) identifierComponents coder: (NSCoder *) coder ;
-(BOOL) application: (UIApplication *) application shouldSaveSecureApplicationState: (NSCoder *) coder ;
-(BOOL) application: (UIApplication *) application shouldRestoreSecureApplicationState: (NSCoder *) coder ;
-(void) application: (UIApplication *) application willEncodeRestorableStateWithCoder: (NSCoder *) coder ;
-(void) application: (UIApplication *) application didDecodeRestorableStateWithCoder: (NSCoder *) coder ;
-(BOOL) application: (UIApplication *) application shouldSaveApplicationState: (NSCoder *) coder ;
-(BOOL) application: (UIApplication *) application shouldRestoreApplicationState: (NSCoder *) coder ;
-(BOOL) application: (UIApplication *) application willContinueUserActivityWithType: (NSString *) userActivityType ;
JSExportAs(applicationContinueUserActivityRestorationHandler,
-(BOOL) jsapplication: (UIApplication *) application continueUserActivity: (NSUserActivity *) userActivity restorationHandler: (JSValue *) restorationHandler );
-(void) application: (UIApplication *) application didFailToContinueUserActivityWithType: (NSString *) userActivityType error: (NSError *) error ;
-(void) application: (UIApplication *) application didUpdateUserActivity: (NSUserActivity *) userActivity ;
-(void) application: (UIApplication *) application userDidAcceptCloudKitShareWithMetadata: (CKShareMetadata *) cloudKitShareMetadata ;
-(UISceneConfiguration *) application: (UIApplication *) application configurationForConnectingSceneSession: (UISceneSession *) connectingSceneSession options: (UISceneConnectionOptions *) options ;
-(void) application: (UIApplication *) application didDiscardSceneSessions: (NSSet *) sceneSessions ;
-(BOOL) applicationShouldAutomaticallyLocalizeKeyCommands: (UIApplication *) application ;
@end
@protocol UIApplicationDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop