#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIWindowScene_symbols(JSContext*);
@protocol UIWindowSceneInstanceExports<JSExport>
@property (readonly,nonatomic) UIScreen * screen;
@property (readonly,nonatomic) UIInterfaceOrientation interfaceOrientation;
@property (readonly,nonatomic) id coordinateSpace;
@property (readonly,nonatomic) UITraitCollection * traitCollection;
@property (readonly,nonatomic) UIWindowSceneGeometry * effectiveGeometry;
@property (readonly,nonatomic) UISceneSizeRestrictions * sizeRestrictions;
@property (readonly,nonatomic) NSArray * windows;
@property (readonly,nonatomic,strong) UIWindow * keyWindow;
@property (nonatomic,weak) id activityItemsConfigurationSource;
@property (readonly,nonatomic) UISceneWindowingBehaviors * windowingBehaviors;
@property (getter=isFullScreen,readonly,nonatomic) BOOL fullScreen;
JSExportAs(requestGeometryUpdateWithPreferencesErrorHandler,
-(void) jsrequestGeometryUpdateWithPreferences: (UIWindowSceneGeometryPreferences *) geometryPreferences errorHandler: (JSValue *) errorHandler );
@end
@protocol UIWindowSceneClassExports<JSExport>
@end
@protocol UIWindowSceneAnonCategoryInstanceExports<JSExport, UITraitEnvironmentInstanceExports_, UITraitChangeObservableInstanceExports_>
@property (readonly,nonatomic) id traitOverrides;
@end
@protocol UIWindowSceneAnonCategoryClassExports<JSExport, UITraitEnvironmentClassExports_, UITraitChangeObservableClassExports_>
@end
@protocol UIWindowSceneDestructionRequestOptionsInstanceExports<JSExport>
@property (readwrite,nonatomic) UIWindowSceneDismissalAnimation windowDismissalAnimation;
@end
@protocol UIWindowSceneDestructionRequestOptionsClassExports<JSExport>
@end
@protocol UISceneSizeRestrictionsInstanceExports<JSExport>
@property (assign,nonatomic) CGSize minimumSize;
@property (assign,nonatomic) CGSize maximumSize;
@property (nonatomic) BOOL allowsFullScreen;
@end
@protocol UISceneSizeRestrictionsClassExports<JSExport>
@end
@protocol UIWindowSceneDelegateInstanceExports_<JSExport, UISceneDelegateInstanceExports_>
@property (nonatomic,strong) UIWindow * window;
-(void) windowScene: (UIWindowScene *) windowScene didUpdateCoordinateSpace: (id) previousCoordinateSpace interfaceOrientation: (UIInterfaceOrientation) previousInterfaceOrientation traitCollection: (UITraitCollection *) previousTraitCollection ;
JSExportAs(windowScenePerformActionForShortcutItemCompletionHandler,
-(void) jswindowScene: (UIWindowScene *) windowScene performActionForShortcutItem: (UIApplicationShortcutItem *) shortcutItem completionHandler: (JSValue *) completionHandler );
-(void) windowScene: (UIWindowScene *) windowScene userDidAcceptCloudKitShareWithMetadata: (CKShareMetadata *) cloudKitShareMetadata ;
@end
@protocol UIWindowSceneDelegateClassExports_<JSExport, UISceneDelegateClassExports_>
@end
#pragma clang diagnostic pop