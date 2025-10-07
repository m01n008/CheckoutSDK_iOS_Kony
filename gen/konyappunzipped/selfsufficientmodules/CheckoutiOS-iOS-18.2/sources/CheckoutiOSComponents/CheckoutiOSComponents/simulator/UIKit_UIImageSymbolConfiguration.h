#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIImageSymbolConfiguration_symbols(JSContext*);
@protocol UIImageSymbolConfigurationInstanceExports<JSExport>
-(id) configurationWithoutTextStyle;
-(id) configurationWithoutScale;
-(id) configurationWithoutWeight;
-(id) configurationWithoutPointSizeAndWeight;
-(BOOL) isEqualToConfiguration: (UIImageSymbolConfiguration *) otherConfiguration ;
@end
@protocol UIImageSymbolConfigurationClassExports<JSExport>
+(id) configurationWithScale: (UIImageSymbolScale) scale ;
+(id) configurationWithPointSize: (CGFloat) pointSize ;
+(id) configurationWithWeight: (UIImageSymbolWeight) weight ;
+(id) configurationWithPointSize: (CGFloat) pointSize weight: (UIImageSymbolWeight) weight ;
+(id) configurationWithPointSize: (CGFloat) pointSize weight: (UIImageSymbolWeight) weight scale: (UIImageSymbolScale) scale ;
+(id) configurationWithTextStyle: (UIFontTextStyle) textStyle ;
+(id) configurationWithTextStyle: (UIFontTextStyle) textStyle scale: (UIImageSymbolScale) scale ;
+(id) configurationWithFont: (UIFont *) font ;
+(id) configurationWithFont: (UIFont *) font scale: (UIImageSymbolScale) scale ;
+(id) configurationWithHierarchicalColor: (UIColor *) hierarchicalColor ;
+(id) configurationWithPaletteColors: (NSArray *) paletteColors ;
+(id) configurationPreferringMulticolor;
+(id) configurationPreferringMonochrome;
+(UIImageSymbolConfiguration *) unspecifiedConfiguration;
@end
#pragma clang diagnostic pop