#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIActivityViewController_symbols(JSContext*);
@protocol UIActivityViewControllerInstanceExports<JSExport>
@property (getter=getJsCompletionHandler,setter=setJsCompletionHandler:) JSValue* jscompletionHandler;
@property (getter=getJsCompletionWithItemsHandler,setter=setJsCompletionWithItemsHandler:) JSValue* jscompletionWithItemsHandler;
@property (copy,nonatomic) NSArray * excludedActivityTypes;
@property (nonatomic) UIActivitySectionTypes excludedActivitySectionTypes;
@property (nonatomic) BOOL allowsProminentActivity;
JSExportAs(initWithActivityItemsApplicationActivities,
-(id) jsinitWithActivityItems: (NSArray *) activityItems applicationActivities: (NSArray *) applicationActivities );
@end
@protocol UIActivityViewControllerClassExports<JSExport>
@end
@protocol UIActivityViewControllerUIActivityItemsConfigurationCategoryInstanceExports<JSExport>
JSExportAs(initWithActivityItemsConfiguration,
-(id) jsinitWithActivityItemsConfiguration: (id) activityItemsConfiguration );
@end
@protocol UIActivityViewControllerUIActivityItemsConfigurationCategoryClassExports<JSExport>
@end
#pragma clang diagnostic pop