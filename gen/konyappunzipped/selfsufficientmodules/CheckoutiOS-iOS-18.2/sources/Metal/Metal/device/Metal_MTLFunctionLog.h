#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLFunctionLog_symbols(JSContext*);
@protocol MTLLogContainerInstanceExports_<JSExport, NSObjectInstanceExports_, NSFastEnumerationInstanceExports_>
@end
@protocol MTLLogContainerClassExports_<JSExport, NSObjectClassExports_, NSFastEnumerationClassExports_>
@end
@protocol MTLFunctionLogDebugLocationInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) NSString * functionName;
@property (readonly,nonatomic) NSURL * URL;
@property (readonly,nonatomic) NSUInteger line;
@property (readonly,nonatomic) NSUInteger column;
@end
@protocol MTLFunctionLogDebugLocationClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLFunctionLogInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) MTLFunctionLogType type;
@property (readonly,nonatomic) NSString * encoderLabel;
@property (readonly,nonatomic) id function;
@property (readonly,nonatomic) id debugLocation;
@end
@protocol MTLFunctionLogClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop