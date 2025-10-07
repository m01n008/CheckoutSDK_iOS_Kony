#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITextSearching_symbols(JSContext*);
@protocol UITextSearchAggregatorInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) NSOrderedSet * allFoundRanges;
-(void) foundRange: (UITextRange *) range forSearchString: (NSString *) string inDocument: (UITextSearchDocumentIdentifier) document ;
-(void) invalidateFoundRange: (UITextRange *) range inDocument: (UITextSearchDocumentIdentifier) document ;
-(void) invalidate;
-(void) finishedSearching;
@end
@protocol UITextSearchAggregatorClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UITextSearchingInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) UITextRange * selectedTextRange;
@property (readonly,nonatomic) BOOL supportsTextReplacement;
@property (readonly) UITextSearchDocumentIdentifier selectedTextSearchDocument;
-(NSComparisonResult) compareFoundRange: (UITextRange *) foundRange toRange: (UITextRange *) toRange inDocument: (UITextSearchDocumentIdentifier) document ;
-(void) performTextSearchWithQueryString: (NSString *) string usingOptions: (UITextSearchOptions *) options resultAggregator: (id) aggregator ;
-(void) decorateFoundTextRange: (UITextRange *) range inDocument: (UITextSearchDocumentIdentifier) document usingStyle: (UITextSearchFoundTextStyle) style ;
-(void) clearAllDecoratedFoundText;
-(BOOL) shouldReplaceFoundTextInRange: (UITextRange *) range inDocument: (UITextSearchDocumentIdentifier) document withText: (NSString *) replacementText ;
-(void) replaceFoundTextInRange: (UITextRange *) range inDocument: (UITextSearchDocumentIdentifier) document withText: (NSString *) replacementText ;
-(void) replaceAllOccurrencesOfQueryString: (NSString *) queryString usingOptions: (UITextSearchOptions *) options withText: (NSString *) replacementText ;
-(void) willHighlightFoundTextRange: (UITextRange *) range inDocument: (UITextSearchDocumentIdentifier) document ;
-(void) scrollRangeToVisible: (UITextRange *) range inDocument: (UITextSearchDocumentIdentifier) document ;
-(NSComparisonResult) compareOrderFromDocument: (UITextSearchDocumentIdentifier) fromDocument toDocument: (UITextSearchDocumentIdentifier) toDocument ;
@end
@protocol UITextSearchingClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop