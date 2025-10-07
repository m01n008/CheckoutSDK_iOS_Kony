#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLLogState_symbols(JSContext*);
@protocol MTLLogStateDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (assign,readwrite) MTLLogLevel level;
@property (assign,readwrite) NSInteger bufferSize;
@end
@protocol MTLLogStateDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLLogStateInstanceExports_<JSExport, NSObjectInstanceExports_>
JSExportAs(addLogHandler,
-(void) jsaddLogHandler: (JSValue *) block );
@end
@protocol MTLLogStateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop