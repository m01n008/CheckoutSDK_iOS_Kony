#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIImageReader_symbols(JSContext*);
@protocol UIImageReaderConfigurationInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (assign,readwrite,nonatomic) BOOL prefersHighDynamicRange;
@property (assign,readwrite,nonatomic) BOOL preparesImagesForDisplay;
@property (assign,readwrite,nonatomic) CGSize preferredThumbnailSize;
@property (assign,readwrite,nonatomic) CGFloat pixelsPerInch;
@end
@protocol UIImageReaderConfigurationClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol UIImageReaderInstanceExports<JSExport>
@property (readonly,copy,nonatomic) UIImageReaderConfiguration * configuration;
-(UIImage *) imageWithContentsOfFileURL: (NSURL *) url ;
-(UIImage *) imageWithData: (NSData *) data ;
JSExportAs(imageWithContentsOfFileURLCompletion,
-(void) jsimageWithContentsOfFileURL: (NSURL *) url completion: (JSValue *) completion );
JSExportAs(imageWithDataCompletion,
-(void) jsimageWithData: (NSData *) data completion: (JSValue *) completion );
@end
@protocol UIImageReaderClassExports<JSExport>
+(id) readerWithConfiguration: (UIImageReaderConfiguration *) configuration ;
+(UIImageReader *) defaultReader;
@end
#pragma clang diagnostic pop