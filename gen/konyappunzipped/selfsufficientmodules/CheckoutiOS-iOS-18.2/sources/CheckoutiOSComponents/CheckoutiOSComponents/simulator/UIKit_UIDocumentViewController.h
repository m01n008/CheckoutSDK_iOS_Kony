#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIDocumentViewController_symbols(JSContext*);
@protocol UIDocumentViewControllerInstanceExports<JSExport>
@property (nonatomic,strong) UIDocument * document;
@property (nonatomic,strong) UIDocumentViewControllerLaunchOptions * launchOptions;
@property (readonly,nonatomic) UIBarButtonItemGroup * undoRedoItemGroup;
JSExportAs(initWithDocument,
-(id) jsinitWithDocument: (UIDocument *) document );
-(void) navigationItemDidUpdate;
JSExportAs(openDocumentWithCompletionHandler,
-(void) jsopenDocumentWithCompletionHandler: (JSValue *) completionHandler );
-(void) documentDidOpen;
@end
@protocol UIDocumentViewControllerClassExports<JSExport>
@end
#pragma clang diagnostic pop