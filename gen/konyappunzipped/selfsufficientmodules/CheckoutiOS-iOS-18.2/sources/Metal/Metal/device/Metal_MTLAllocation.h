#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLAllocation_symbols(JSContext*);
@protocol MTLAllocationInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSUInteger allocatedSize;
@end
@protocol MTLAllocationClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop