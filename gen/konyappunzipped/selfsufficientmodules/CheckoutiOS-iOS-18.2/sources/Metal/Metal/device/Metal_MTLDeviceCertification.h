#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLDeviceCertification_symbols(JSContext*);
@protocol NSProcessInfoNSDeviceCertificationCategoryInstanceExports<JSExport>
-(BOOL) isDeviceCertifiedFor: (NSDeviceCertification) performanceTier ;
-(BOOL) hasPerformanceProfile: (NSProcessPerformanceProfile) performanceProfile ;
@end
@protocol NSProcessInfoNSDeviceCertificationCategoryClassExports<JSExport>
@end
#pragma clang diagnostic pop