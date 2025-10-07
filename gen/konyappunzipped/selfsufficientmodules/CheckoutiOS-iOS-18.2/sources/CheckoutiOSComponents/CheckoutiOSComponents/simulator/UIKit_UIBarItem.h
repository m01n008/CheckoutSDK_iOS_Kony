#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIBarItem_symbols(JSContext*);
@protocol UIBarItemInstanceExports<JSExport, NSCodingInstanceExports_, UIAppearanceInstanceExports_>
@property (getter=isEnabled,nonatomic) BOOL enabled;
@property (copy,nonatomic) NSString * title;
@property (nonatomic,strong) UIImage * image;
@property (nonatomic,strong) UIImage * landscapeImagePhone;
@property (nonatomic,strong) UIImage * largeContentSizeImage;
@property (nonatomic) UIEdgeInsets imageInsets;
@property (nonatomic) UIEdgeInsets landscapeImagePhoneInsets;
@property (nonatomic) UIEdgeInsets largeContentSizeImageInsets;
@property (nonatomic) NSInteger tag;
-(id) jsinit;
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(void) setTitleTextAttributes: (NSDictionary *) attributes forState: (UIControlState) state ;
-(NSDictionary *) titleTextAttributesForState: (UIControlState) state ;
@end
@protocol UIBarItemClassExports<JSExport, NSCodingClassExports_, UIAppearanceClassExports_>
@end
#pragma clang diagnostic pop