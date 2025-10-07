#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextFormattingViewControllerFormattingStyle_symbols(JSContext*);
@protocol UITextFormattingViewControllerFormattingStyleInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (readonly,copy,nonatomic) NSString * styleKey;
@property (readonly,copy,nonatomic) NSString * title;
@property (readonly,copy,nonatomic) NSDictionary * attributes;
JSExportAs(initWithStyleKeyTitleAttributes,
-(id) jsinitWithStyleKey: (NSString *) styleKey title: (NSString *) string attributes: (NSDictionary *) attributes );
@end
@protocol UITextFormattingViewControllerFormattingStyleClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
@end
#pragma clang diagnostic pop