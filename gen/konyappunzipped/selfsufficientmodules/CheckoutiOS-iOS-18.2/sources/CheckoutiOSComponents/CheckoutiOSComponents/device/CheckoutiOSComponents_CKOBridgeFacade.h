#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_CheckoutiOSComponents_CKOBridgeFacade_symbols(JSContext*);
@protocol CKOBridgeFacadeInstanceExports<JSExport>
@end
@protocol CKOBridgeFacadeClassExports<JSExport>
+(UIViewController *) makeMainViewController;
+(void) presentMainAutoAnimated: (BOOL) animated ;
+(void) presentMainAutoWithConfig: (NSDictionary *) config animated: (BOOL) animated ;
+(void) pushMainOn: (UINavigationController *) nav animated: (BOOL) animated config: (NSDictionary *) config ;
+(void) embedMainIn: (UIView *) container parent: (UIViewController *) parent config: (NSDictionary *) config ;
@end
#pragma clang diagnostic pop