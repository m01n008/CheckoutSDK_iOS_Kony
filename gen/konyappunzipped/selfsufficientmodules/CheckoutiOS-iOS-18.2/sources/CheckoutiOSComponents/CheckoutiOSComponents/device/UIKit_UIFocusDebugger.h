#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIFocusDebugger_symbols(JSContext*);
@protocol UIFocusDebuggerInstanceExports<JSExport>
@end
@protocol UIFocusDebuggerClassExports<JSExport>
+(id) help;
+(id) status;
+(id) checkFocusabilityForItem: (id) item ;
+(id) simulateFocusUpdateRequestFromEnvironment: (id) environment ;
+(id) focusGroupsForEnvironment: (id) environment ;
+(id) preferredFocusEnvironmentsForEnvironment: (id) environment ;
@end
@protocol UIFocusDebuggerOutputInstanceExports_<JSExport, NSObjectInstanceExports_>
@end
@protocol UIFocusDebuggerOutputClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop