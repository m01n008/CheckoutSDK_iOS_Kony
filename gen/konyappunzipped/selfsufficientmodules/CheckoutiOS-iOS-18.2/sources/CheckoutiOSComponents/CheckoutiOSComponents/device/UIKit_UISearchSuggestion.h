#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UISearchSuggestion_symbols(JSContext*);
@protocol UISearchSuggestionItemInstanceExports<JSExport, UISearchSuggestionInstanceExports_>
@property (readonly,nonatomic) NSAttributedString * localizedAttributedSuggestion;
@property (readonly,nonatomic) NSString * localizedSuggestion;
@property (readonly,nonatomic) NSString * localizedDescription;
@property (readonly,nonatomic) UIImage * iconImage;
@property (nonatomic,strong) id representedObject;
JSExportAs(initWithLocalizedSuggestion,
-(id) jsinitWithLocalizedSuggestion: (NSString *) suggestion );
JSExportAs(initWithLocalizedSuggestionLocalizedDescription,
-(id) jsinitWithLocalizedSuggestion: (NSString *) suggestion localizedDescription: (NSString *) description );
JSExportAs(initWithLocalizedSuggestionLocalizedDescriptionIconImage,
-(id) jsinitWithLocalizedSuggestion: (NSString *) suggestion localizedDescription: (NSString *) description iconImage: (UIImage *) iconImage );
JSExportAs(initWithLocalizedAttributedSuggestion,
-(id) jsinitWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion );
JSExportAs(initWithLocalizedAttributedSuggestionLocalizedDescription,
-(id) jsinitWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion localizedDescription: (NSString *) description );
JSExportAs(initWithLocalizedAttributedSuggestionLocalizedDescriptionIconImage,
-(id) jsinitWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion localizedDescription: (NSString *) description iconImage: (UIImage *) iconImage );
@end
@protocol UISearchSuggestionItemClassExports<JSExport, UISearchSuggestionClassExports_>
+(id) suggestionWithLocalizedSuggestion: (NSString *) suggestion ;
+(id) suggestionWithLocalizedSuggestion: (NSString *) suggestion descriptionString: (NSString *) description ;
+(id) suggestionWithLocalizedSuggestion: (NSString *) suggestion descriptionString: (NSString *) description iconImage: (UIImage *) iconImage ;
+(id) suggestionWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion ;
+(id) suggestionWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion descriptionString: (NSString *) description ;
+(id) suggestionWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion descriptionString: (NSString *) description iconImage: (UIImage *) iconImage ;
@end
@protocol UISearchSuggestionInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) NSString * localizedSuggestion;
@property (readonly,nonatomic) NSString * localizedDescription;
@property (readonly,nonatomic) UIImage * iconImage;
@property (readonly,nonatomic) NSAttributedString * localizedAttributedSuggestion;
@property (nonatomic,strong) id representedObject;
@end
@protocol UISearchSuggestionClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop