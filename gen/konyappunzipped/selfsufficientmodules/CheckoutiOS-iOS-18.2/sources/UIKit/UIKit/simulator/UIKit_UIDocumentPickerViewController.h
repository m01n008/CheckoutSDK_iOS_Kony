#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIDocumentPickerViewController_symbols(JSContext*);
@protocol UIDocumentPickerViewControllerInstanceExports<JSExport>
@property (nonatomic,weak) id delegate;
@property (readonly,assign,nonatomic) UIDocumentPickerMode documentPickerMode;
@property (assign,nonatomic) BOOL allowsMultipleSelection;
@property (assign,nonatomic) BOOL shouldShowFileExtensions;
@property (copy,nonatomic) NSURL * directoryURL;
JSExportAs(initWithDocumentTypesInMode,
-(id) jsinitWithDocumentTypes: (NSArray *) allowedUTIs inMode: (UIDocumentPickerMode) mode );
JSExportAs(initForOpeningContentTypesAsCopy,
-(id) jsinitForOpeningContentTypes: (NSArray *) contentTypes asCopy: (BOOL) asCopy );
JSExportAs(initForOpeningContentTypes,
-(id) jsinitForOpeningContentTypes: (NSArray *) contentTypes );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
JSExportAs(initWithURLInMode,
-(id) jsinitWithURL: (NSURL *) url inMode: (UIDocumentPickerMode) mode );
JSExportAs(initWithURLsInMode,
-(id) jsinitWithURLs: (NSArray *) urls inMode: (UIDocumentPickerMode) mode );
JSExportAs(initForExportingURLsAsCopy,
-(id) jsinitForExportingURLs: (NSArray *) urls asCopy: (BOOL) asCopy );
JSExportAs(initForExportingURLs,
-(id) jsinitForExportingURLs: (NSArray *) urls );
@end
@protocol UIDocumentPickerViewControllerClassExports<JSExport>
@end
@protocol UIDocumentPickerDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) documentPicker: (UIDocumentPickerViewController *) controller didPickDocumentsAtURLs: (NSArray *) urls ;
-(void) documentPickerWasCancelled: (UIDocumentPickerViewController *) controller ;
-(void) documentPicker: (UIDocumentPickerViewController *) controller didPickDocumentAtURL: (NSURL *) url ;
@end
@protocol UIDocumentPickerDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop