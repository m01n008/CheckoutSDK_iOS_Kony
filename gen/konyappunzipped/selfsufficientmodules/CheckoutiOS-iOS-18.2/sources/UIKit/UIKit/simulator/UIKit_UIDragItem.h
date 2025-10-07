#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIDragItem_symbols(JSContext*);
@protocol UIDragItemInstanceExports<JSExport>
@property (readonly,nonatomic) __kindof NSItemProvider * itemProvider;
@property (nonatomic,strong) id localObject;
@property (getter=getJsPreviewProvider,setter=setJsPreviewProvider:) JSValue* jspreviewProvider;
JSExportAs(initWithItemProvider,
-(id) jsinitWithItemProvider: (NSItemProvider *) itemProvider );
-(void) setNeedsDropPreviewUpdate;
@end
@protocol UIDragItemClassExports<JSExport>
@end
#pragma clang diagnostic pop