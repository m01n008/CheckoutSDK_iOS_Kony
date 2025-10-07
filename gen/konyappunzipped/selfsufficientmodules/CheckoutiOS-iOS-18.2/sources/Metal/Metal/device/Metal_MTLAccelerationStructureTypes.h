#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLAccelerationStructureTypes_symbols(JSContext*);
@interface JSValue (Metal_MTLAccelerationStructureTypes)
+(JSValue*) valueWithMTLPackedFloatQuaternion: (MTLPackedFloatQuaternion) s inContext: (JSContext*) context;
-(MTLPackedFloatQuaternion) toMTLPackedFloatQuaternion;
@end
#pragma clang diagnostic pop