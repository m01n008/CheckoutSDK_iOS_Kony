#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIActivityCollaborationModeRestriction_symbols(JSContext*);
@protocol UIActivityCollaborationModeRestrictionInstanceExports<JSExport, NSSecureCodingInstanceExports_, NSCopyingInstanceExports_>
@property (readonly,nonatomic) UIActivityCollaborationMode disabledMode;
@property (readonly,copy,nonatomic) NSString * alertTitle;
@property (readonly,copy,nonatomic) NSString * alertMessage;
@property (readonly,copy,nonatomic) NSString * alertDismissButtonTitle;
@property (readonly,copy,nonatomic) NSString * alertRecoverySuggestionButtonTitle;
@property (readonly,copy,nonatomic) NSURL * alertRecoverySuggestionButtonLaunchURL;
JSExportAs(initWithDisabledMode,
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode );
JSExportAs(initWithDisabledModeAlertTitleAlertMessage,
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode alertTitle: (NSString *) alertTitle alertMessage: (NSString *) alertMessage );
JSExportAs(initWithDisabledModeAlertTitleAlertMessageAlertDismissButtonTitle,
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode alertTitle: (NSString *) alertTitle alertMessage: (NSString *) alertMessage alertDismissButtonTitle: (NSString *) alertDismissButtonTitle );
JSExportAs(initWithDisabledModeAlertTitleAlertMessageAlertDismissButtonTitleAlertRecoverySuggestionButtonTitleAlertRecoverySuggestionButtonLaunchURL,
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode alertTitle: (NSString *) alertTitle alertMessage: (NSString *) alertMessage alertDismissButtonTitle: (NSString *) alertDismissButtonTitle alertRecoverySuggestionButtonTitle: (NSString *) alertRecoverySuggestionButtonTitle alertRecoverySuggestionButtonLaunchURL: (NSURL *) alertRecoverySuggestionButtonLaunchURL );
-(NSString *) description;
@end
@protocol UIActivityCollaborationModeRestrictionClassExports<JSExport, NSSecureCodingClassExports_, NSCopyingClassExports_>
@end
#pragma clang diagnostic pop