#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLCaptureManager_symbols(JSContext*);
@protocol MTLCaptureDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (nonatomic,strong) id captureObject;
@property (assign,nonatomic) MTLCaptureDestination destination;
@property (copy,nonatomic) NSURL * outputURL;
@end
@protocol MTLCaptureDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLCaptureManagerInstanceExports<JSExport>
@property (readwrite,atomic,strong) id defaultCaptureScope;
@property (readonly) BOOL isCapturing;
-(id) newCaptureScopeWithDevice: (id) device ;
-(id) newCaptureScopeWithCommandQueue: (id) commandQueue ;
-(BOOL) supportsDestination: (MTLCaptureDestination) destination ;
JSExportAs(startCaptureWithDescriptorError,
-(BOOL) jsstartCaptureWithDescriptor: (MTLCaptureDescriptor *) descriptor error: (JSValue *) error );
-(void) startCaptureWithDevice: (id) device ;
-(void) startCaptureWithCommandQueue: (id) commandQueue ;
-(void) startCaptureWithScope: (id) captureScope ;
-(void) stopCapture;
@end
@protocol MTLCaptureManagerClassExports<JSExport>
+(MTLCaptureManager *) sharedCaptureManager;
@end
#pragma clang diagnostic pop