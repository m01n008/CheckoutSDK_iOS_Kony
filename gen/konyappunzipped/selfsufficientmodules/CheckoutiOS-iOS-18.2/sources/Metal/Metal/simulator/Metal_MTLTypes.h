#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLTypes_symbols(JSContext*);
@interface JSValue (Metal_MTLTypes)
+(JSValue*) valueWithMTLOrigin: (MTLOrigin) s inContext: (JSContext*) context;
-(MTLOrigin) toMTLOrigin;
+(JSValue*) valueWithMTLSize: (MTLSize) s inContext: (JSContext*) context;
-(MTLSize) toMTLSize;
+(JSValue*) valueWithMTLRegion: (MTLRegion) s inContext: (JSContext*) context;
-(MTLRegion) toMTLRegion;
+(JSValue*) valueWithMTLSamplePosition: (MTLSamplePosition) s inContext: (JSContext*) context;
-(MTLSamplePosition) toMTLSamplePosition;
+(JSValue*) valueWithMTLResourceID: (MTLResourceID) s inContext: (JSContext*) context;
-(MTLResourceID) toMTLResourceID;
@end
#pragma clang diagnostic pop