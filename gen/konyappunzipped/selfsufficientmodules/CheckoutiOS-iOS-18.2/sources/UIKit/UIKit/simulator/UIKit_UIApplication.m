#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIApplication (Exports)
-(void) jsopenURL: (NSURL *) url options: (NSDictionary *) options completionHandler: (JSValue *) completion 
{
	void (^ completion_)(BOOL) = nil;
	if (!completion.isUndefined) {
		completion_ = ^void(BOOL arg0) {
			JSContext* __jsContext = completion.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: [JSValue valueWithObject: @(arg0) inContext: __jsContext]];
			callJSFunction(__jsContext, completion, self, parameters);
		};
	}
	[self openURL: url options: options completionHandler: completion_ ];
}
-(BOOL) jssendAction: (NSString *) action to: (id) target from: (id) sender forEvent: (UIEvent *) event 
{
	SEL action_ = NSSelectorFromString(action);
	BOOL resultVal__;
	resultVal__ = [self sendAction: action_ to: target from: sender forEvent: event ];
	return resultVal__;
}
-(UIBackgroundTaskIdentifier) jsbeginBackgroundTaskWithExpirationHandler: (JSValue *) handler 
{
	void (^ handler_)(void) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void() {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	UIBackgroundTaskIdentifier resultVal__;
	resultVal__ = [self beginBackgroundTaskWithExpirationHandler: handler_ ];
	return resultVal__;
}
-(UIBackgroundTaskIdentifier) jsbeginBackgroundTaskWithName: (NSString *) taskName expirationHandler: (JSValue *) handler 
{
	void (^ handler_)(void) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void() {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	UIBackgroundTaskIdentifier resultVal__;
	resultVal__ = [self beginBackgroundTaskWithName: taskName expirationHandler: handler_ ];
	return resultVal__;
}
-(void) jsactivateSceneSessionForRequest: (UISceneSessionActivationRequest *) request errorHandler: (JSValue *) errorHandler 
{
	void (^ errorHandler_)(NSError * ) = nil;
	if (!errorHandler.isUndefined) {
		errorHandler_ = ^void(NSError * arg0) {
			JSContext* __jsContext = errorHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, errorHandler, self, parameters);
		};
	}
	[self activateSceneSessionForRequest: request errorHandler: errorHandler_ ];
}
-(void) jsrequestSceneSessionActivation: (UISceneSession *) sceneSession userActivity: (NSUserActivity *) userActivity options: (UISceneActivationRequestOptions *) options errorHandler: (JSValue *) errorHandler 
{
	void (^ errorHandler_)(NSError * ) = nil;
	if (!errorHandler.isUndefined) {
		errorHandler_ = ^void(NSError * arg0) {
			JSContext* __jsContext = errorHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, errorHandler, self, parameters);
		};
	}
	[self requestSceneSessionActivation: sceneSession userActivity: userActivity options: options errorHandler: errorHandler_ ];
}
-(void) jsrequestSceneSessionDestruction: (UISceneSession *) sceneSession options: (UISceneDestructionRequestOptions *) options errorHandler: (JSValue *) errorHandler 
{
	void (^ errorHandler_)(NSError * ) = nil;
	if (!errorHandler.isUndefined) {
		errorHandler_ = ^void(NSError * arg0) {
			JSContext* __jsContext = errorHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, errorHandler, self, parameters);
		};
	}
	[self requestSceneSessionDestruction: sceneSession options: options errorHandler: errorHandler_ ];
}
@end
@implementation UIApplication (UIApplicationUIAlternateApplicationIconsCategoryExports)
-(void) jssetAlternateIconName: (NSString *) alternateIconName completionHandler: (JSValue *) completionHandler 
{
	void (^ completionHandler_)(NSError * ) = nil;
	if (!completionHandler.isUndefined) {
		completionHandler_ = ^void(NSError * arg0) {
			JSContext* __jsContext = completionHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, completionHandler, self, parameters);
		};
	}
	[self setAlternateIconName: alternateIconName completionHandler: completionHandler_ ];
}
@end
@implementation UIApplication (UIApplicationDefaultApplicationCategoryExports)
-(UIApplicationCategoryDefaultStatus) jsdefaultStatusForCategory: (UIApplicationCategory) category error: (JSValue *) error 
{
	NSError* error_ = nil;
	UIApplicationCategoryDefaultStatus resultVal__;
	resultVal__ = [self defaultStatusForCategory: category error: &error_ ];
	if (error_ && [error isObject]) {
		error[@"error"] = error_;
	}
	return resultVal__;
}
@end
@implementation UIApplication (UIApplicationUIApplicationDeprecatedCategoryExports)
-(BOOL) jssetKeepAliveTimeout: (NSTimeInterval) timeout handler: (JSValue *) keepAliveHandler 
{
	void (^ keepAliveHandler_)(void) = nil;
	if (!keepAliveHandler.isUndefined) {
		keepAliveHandler_ = ^void() {
			JSContext* __jsContext = keepAliveHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, keepAliveHandler, self, parameters);
		};
	}
	BOOL resultVal__;
	resultVal__ = [self setKeepAliveTimeout: timeout handler: keepAliveHandler_ ];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIApplication class], @protocol(UIApplicationInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIRemoteNotificationsCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIRemoteNotificationsCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUILocalNotificationsCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUILocalNotificationsCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIUserNotificationSettingsCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIUserNotificationSettingsCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIRemoteControlEventsCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIRemoteControlEventsCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUINewsstandCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUINewsstandCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIShortcutItemsCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIShortcutItemsCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIAlternateApplicationIconsCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIAlternateApplicationIconsCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIStateRestorationCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIStateRestorationCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationDefaultApplicationCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationDefaultApplicationCategoryClassExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIApplicationDeprecatedCategoryInstanceExports));
	class_addProtocol([UIApplication class], @protocol(UIApplicationUIApplicationDeprecatedCategoryClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIStatusBarStyleDefault"] = @0L;
	context[@"UIStatusBarStyleLightContent"] = @1L;
	context[@"UIStatusBarStyleDarkContent"] = @3L;
	context[@"UIStatusBarStyleBlackTranslucent"] = @1L;
	context[@"UIStatusBarStyleBlackOpaque"] = @2L;


	context[@"UIStatusBarAnimationNone"] = @0L;
	context[@"UIStatusBarAnimationFade"] = @1L;
	context[@"UIStatusBarAnimationSlide"] = @2L;


	context[@"UIRemoteNotificationTypeNone"] = @0UL;
	context[@"UIRemoteNotificationTypeBadge"] = @1UL;
	context[@"UIRemoteNotificationTypeSound"] = @2UL;
	context[@"UIRemoteNotificationTypeAlert"] = @4UL;
	context[@"UIRemoteNotificationTypeNewsstandContentAvailability"] = @8UL;


	context[@"UIBackgroundFetchResultNewData"] = @0UL;
	context[@"UIBackgroundFetchResultNoData"] = @1UL;
	context[@"UIBackgroundFetchResultFailed"] = @2UL;


	context[@"UIBackgroundRefreshStatusRestricted"] = @0L;
	context[@"UIBackgroundRefreshStatusDenied"] = @1L;
	context[@"UIBackgroundRefreshStatusAvailable"] = @2L;


	context[@"UIApplicationStateActive"] = @0L;
	context[@"UIApplicationStateInactive"] = @1L;
	context[@"UIApplicationStateBackground"] = @2L;


	context[@"UIApplicationCategoryWebBrowser"] = @1L;


	context[@"UIApplicationCategoryDefaultStatusUnavailable"] = @0L;
	context[@"UIApplicationCategoryDefaultStatusIsDefault"] = @1L;
	context[@"UIApplicationCategoryDefaultStatusNotDefault"] = @2L;

	context[@"UIApplicationCategoryDefaultErrorRateLimited"] = @1L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIApplicationInvalidInterfaceOrientationException;
	if (p != NULL) context[@"UIApplicationInvalidInterfaceOrientationException"] = UIApplicationInvalidInterfaceOrientationException;
	p = (void*) &UIBackgroundTaskInvalid;
	if (p != NULL) context[@"UIBackgroundTaskInvalid"] = @(UIBackgroundTaskInvalid);
	p = (void*) &UIMinimumKeepAliveTimeout;
	if (p != NULL) context[@"UIMinimumKeepAliveTimeout"] = @(UIMinimumKeepAliveTimeout);
	p = (void*) &UIApplicationBackgroundFetchIntervalMinimum;
	if (p != NULL) context[@"UIApplicationBackgroundFetchIntervalMinimum"] = @(UIApplicationBackgroundFetchIntervalMinimum);
	p = (void*) &UIApplicationBackgroundFetchIntervalNever;
	if (p != NULL) context[@"UIApplicationBackgroundFetchIntervalNever"] = @(UIApplicationBackgroundFetchIntervalNever);
	p = (void*) &UIApplicationCategoryDefaultErrorDomain;
	if (p != NULL) context[@"UIApplicationCategoryDefaultErrorDomain"] = UIApplicationCategoryDefaultErrorDomain;
	p = (void*) &UIApplicationCategoryDefaultStatusLastProvidedDateErrorKey;
	if (p != NULL) context[@"UIApplicationCategoryDefaultStatusLastProvidedDateErrorKey"] = UIApplicationCategoryDefaultStatusLastProvidedDateErrorKey;
	p = (void*) &UIApplicationCategoryDefaultRetryAvailabilityDateErrorKey;
	if (p != NULL) context[@"UIApplicationCategoryDefaultRetryAvailabilityDateErrorKey"] = UIApplicationCategoryDefaultRetryAvailabilityDateErrorKey;
	p = (void*) &UITrackingRunLoopMode;
	if (p != NULL) context[@"UITrackingRunLoopMode"] = UITrackingRunLoopMode;
	p = (void*) &UIApplicationDidEnterBackgroundNotification;
	if (p != NULL) context[@"UIApplicationDidEnterBackgroundNotification"] = UIApplicationDidEnterBackgroundNotification;
	p = (void*) &UIApplicationWillEnterForegroundNotification;
	if (p != NULL) context[@"UIApplicationWillEnterForegroundNotification"] = UIApplicationWillEnterForegroundNotification;
	p = (void*) &UIApplicationDidFinishLaunchingNotification;
	if (p != NULL) context[@"UIApplicationDidFinishLaunchingNotification"] = UIApplicationDidFinishLaunchingNotification;
	p = (void*) &UIApplicationDidBecomeActiveNotification;
	if (p != NULL) context[@"UIApplicationDidBecomeActiveNotification"] = UIApplicationDidBecomeActiveNotification;
	p = (void*) &UIApplicationWillResignActiveNotification;
	if (p != NULL) context[@"UIApplicationWillResignActiveNotification"] = UIApplicationWillResignActiveNotification;
	p = (void*) &UIApplicationDidReceiveMemoryWarningNotification;
	if (p != NULL) context[@"UIApplicationDidReceiveMemoryWarningNotification"] = UIApplicationDidReceiveMemoryWarningNotification;
	p = (void*) &UIApplicationWillTerminateNotification;
	if (p != NULL) context[@"UIApplicationWillTerminateNotification"] = UIApplicationWillTerminateNotification;
	p = (void*) &UIApplicationSignificantTimeChangeNotification;
	if (p != NULL) context[@"UIApplicationSignificantTimeChangeNotification"] = UIApplicationSignificantTimeChangeNotification;
	p = (void*) &UIApplicationWillChangeStatusBarOrientationNotification;
	if (p != NULL) context[@"UIApplicationWillChangeStatusBarOrientationNotification"] = UIApplicationWillChangeStatusBarOrientationNotification;
	p = (void*) &UIApplicationDidChangeStatusBarOrientationNotification;
	if (p != NULL) context[@"UIApplicationDidChangeStatusBarOrientationNotification"] = UIApplicationDidChangeStatusBarOrientationNotification;
	p = (void*) &UIApplicationStatusBarOrientationUserInfoKey;
	if (p != NULL) context[@"UIApplicationStatusBarOrientationUserInfoKey"] = UIApplicationStatusBarOrientationUserInfoKey;
	p = (void*) &UIApplicationWillChangeStatusBarFrameNotification;
	if (p != NULL) context[@"UIApplicationWillChangeStatusBarFrameNotification"] = UIApplicationWillChangeStatusBarFrameNotification;
	p = (void*) &UIApplicationDidChangeStatusBarFrameNotification;
	if (p != NULL) context[@"UIApplicationDidChangeStatusBarFrameNotification"] = UIApplicationDidChangeStatusBarFrameNotification;
	p = (void*) &UIApplicationStatusBarFrameUserInfoKey;
	if (p != NULL) context[@"UIApplicationStatusBarFrameUserInfoKey"] = UIApplicationStatusBarFrameUserInfoKey;
	p = (void*) &UIApplicationBackgroundRefreshStatusDidChangeNotification;
	if (p != NULL) context[@"UIApplicationBackgroundRefreshStatusDidChangeNotification"] = UIApplicationBackgroundRefreshStatusDidChangeNotification;
	p = (void*) &UIApplicationProtectedDataWillBecomeUnavailable;
	if (p != NULL) context[@"UIApplicationProtectedDataWillBecomeUnavailable"] = UIApplicationProtectedDataWillBecomeUnavailable;
	p = (void*) &UIApplicationProtectedDataDidBecomeAvailable;
	if (p != NULL) context[@"UIApplicationProtectedDataDidBecomeAvailable"] = UIApplicationProtectedDataDidBecomeAvailable;
	p = (void*) &UIApplicationLaunchOptionsURLKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsURLKey"] = UIApplicationLaunchOptionsURLKey;
	p = (void*) &UIApplicationLaunchOptionsSourceApplicationKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsSourceApplicationKey"] = UIApplicationLaunchOptionsSourceApplicationKey;
	p = (void*) &UIApplicationLaunchOptionsRemoteNotificationKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsRemoteNotificationKey"] = UIApplicationLaunchOptionsRemoteNotificationKey;
	p = (void*) &UIApplicationLaunchOptionsLocalNotificationKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsLocalNotificationKey"] = UIApplicationLaunchOptionsLocalNotificationKey;
	p = (void*) &UIApplicationLaunchOptionsAnnotationKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsAnnotationKey"] = UIApplicationLaunchOptionsAnnotationKey;
	p = (void*) &UIApplicationLaunchOptionsLocationKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsLocationKey"] = UIApplicationLaunchOptionsLocationKey;
	p = (void*) &UIApplicationLaunchOptionsNewsstandDownloadsKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsNewsstandDownloadsKey"] = UIApplicationLaunchOptionsNewsstandDownloadsKey;
	p = (void*) &UIApplicationLaunchOptionsBluetoothCentralsKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsBluetoothCentralsKey"] = UIApplicationLaunchOptionsBluetoothCentralsKey;
	p = (void*) &UIApplicationLaunchOptionsBluetoothPeripheralsKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsBluetoothPeripheralsKey"] = UIApplicationLaunchOptionsBluetoothPeripheralsKey;
	p = (void*) &UIApplicationLaunchOptionsShortcutItemKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsShortcutItemKey"] = UIApplicationLaunchOptionsShortcutItemKey;
	p = (void*) &UIApplicationLaunchOptionsEventAttributionKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsEventAttributionKey"] = UIApplicationLaunchOptionsEventAttributionKey;
	p = (void*) &UIApplicationLaunchOptionsUserActivityDictionaryKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsUserActivityDictionaryKey"] = UIApplicationLaunchOptionsUserActivityDictionaryKey;
	p = (void*) &UIApplicationLaunchOptionsUserActivityTypeKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsUserActivityTypeKey"] = UIApplicationLaunchOptionsUserActivityTypeKey;
	p = (void*) &UIApplicationLaunchOptionsCloudKitShareMetadataKey;
	if (p != NULL) context[@"UIApplicationLaunchOptionsCloudKitShareMetadataKey"] = UIApplicationLaunchOptionsCloudKitShareMetadataKey;
	p = (void*) &UIApplicationOpenSettingsURLString;
	if (p != NULL) context[@"UIApplicationOpenSettingsURLString"] = UIApplicationOpenSettingsURLString;
	p = (void*) &UIApplicationOpenDefaultApplicationsSettingsURLString;
	if (p != NULL) context[@"UIApplicationOpenDefaultApplicationsSettingsURLString"] = UIApplicationOpenDefaultApplicationsSettingsURLString;
	p = (void*) &UIApplicationOpenNotificationSettingsURLString;
	if (p != NULL) context[@"UIApplicationOpenNotificationSettingsURLString"] = UIApplicationOpenNotificationSettingsURLString;
	p = (void*) &UIApplicationOpenURLOptionsSourceApplicationKey;
	if (p != NULL) context[@"UIApplicationOpenURLOptionsSourceApplicationKey"] = UIApplicationOpenURLOptionsSourceApplicationKey;
	p = (void*) &UIApplicationOpenURLOptionsAnnotationKey;
	if (p != NULL) context[@"UIApplicationOpenURLOptionsAnnotationKey"] = UIApplicationOpenURLOptionsAnnotationKey;
	p = (void*) &UIApplicationOpenURLOptionsOpenInPlaceKey;
	if (p != NULL) context[@"UIApplicationOpenURLOptionsOpenInPlaceKey"] = UIApplicationOpenURLOptionsOpenInPlaceKey;
	p = (void*) &UIApplicationOpenURLOptionsEventAttributionKey;
	if (p != NULL) context[@"UIApplicationOpenURLOptionsEventAttributionKey"] = UIApplicationOpenURLOptionsEventAttributionKey;
	p = (void*) &UIApplicationUserDidTakeScreenshotNotification;
	if (p != NULL) context[@"UIApplicationUserDidTakeScreenshotNotification"] = UIApplicationUserDidTakeScreenshotNotification;
	p = (void*) &UIApplicationKeyboardExtensionPointIdentifier;
	if (p != NULL) context[@"UIApplicationKeyboardExtensionPointIdentifier"] = UIApplicationKeyboardExtensionPointIdentifier;
	p = (void*) &UIApplicationOpenURLOptionUniversalLinksOnly;
	if (p != NULL) context[@"UIApplicationOpenURLOptionUniversalLinksOnly"] = UIApplicationOpenURLOptionUniversalLinksOnly;
	p = (void*) &UIApplicationOpenExternalURLOptionsEventAttributionKey;
	if (p != NULL) context[@"UIApplicationOpenExternalURLOptionsEventAttributionKey"] = UIApplicationOpenExternalURLOptionsEventAttributionKey;
}
void UIKit_UIApplicationProtocols()
{
	(void)@protocol(UIApplicationDelegate);
}
void load_UIKit_UIApplication_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
