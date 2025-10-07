#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLCommandEncoder_symbols(JSContext*);
@protocol MTLCommandEncoderInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) id device;
@property (copy,atomic) NSString * label;
-(void) endEncoding;
-(void) insertDebugSignpost: (NSString *) string ;
-(void) pushDebugGroup: (NSString *) string ;
-(void) popDebugGroup;
@end
@protocol MTLCommandEncoderClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop