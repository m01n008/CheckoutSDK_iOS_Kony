#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIDocumentViewControllerLaunchOptions_symbols(JSContext*);
@protocol UIDocumentViewControllerLaunchOptionsInstanceExports<JSExport>
@property (nonatomic,strong) UIDocumentBrowserViewController * browserViewController;
@property (copy,nonatomic) NSString * title;
@property (copy,nonatomic) UIAction * primaryAction;
@property (copy,nonatomic) UIAction * secondaryAction;
@property (nonatomic,strong) UIView * documentTargetView;
@property (nonatomic,strong) UIView * foregroundAccessoryView;
@property (nonatomic,strong) UIView * backgroundAccessoryView;
@property (nonatomic,strong) UIBackgroundConfiguration * background;
@end
@protocol UIDocumentViewControllerLaunchOptionsClassExports<JSExport>
+(UIAction *) createDocumentActionWithIntent: (UIDocumentCreationIntent) intent ;
@end
#pragma clang diagnostic pop