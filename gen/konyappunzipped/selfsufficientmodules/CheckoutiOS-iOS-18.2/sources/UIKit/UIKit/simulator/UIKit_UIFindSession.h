#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIFindSession_symbols(JSContext*);
@protocol UITextSearchOptionsInstanceExports<JSExport>
@property (readonly,nonatomic) UITextSearchMatchMethod wordMatchMethod;
@property (readonly,nonatomic) NSStringCompareOptions stringCompareOptions;
@end
@protocol UITextSearchOptionsClassExports<JSExport>
@end
@protocol UIFindSessionInstanceExports<JSExport>
@property (readonly,nonatomic) NSInteger resultCount;
@property (readonly,nonatomic) NSInteger highlightedResultIndex;
@property (readwrite,nonatomic) UIFindSessionSearchResultDisplayStyle searchResultDisplayStyle;
@property (readonly,nonatomic) BOOL supportsReplacement;
@property (readonly,nonatomic) BOOL allowsReplacementForCurrentlyHighlightedResult;
@property (readonly,nonatomic) BOOL allowsReplacement;
-(void) performSearchWithQuery: (NSString *) query options: (UITextSearchOptions *) options ;
-(void) performSingleReplacementWithSearchQuery: (NSString *) searchQuery replacementString: (NSString *) replacementString options: (UITextSearchOptions *) options ;
-(void) replaceAllInstancesOfSearchQuery: (NSString *) searchQuery withReplacementString: (NSString *) replacementString options: (UITextSearchOptions *) options ;
-(void) highlightNextResultInDirection: (UITextStorageDirection) direction ;
-(void) invalidateFoundResults;
@end
@protocol UIFindSessionClassExports<JSExport>
@end
@protocol UITextSearchingFindSessionInstanceExports<JSExport>
@property (readonly,nonatomic,weak) id searchableObject;
JSExportAs(initWithSearchableObject,
-(id) jsinitWithSearchableObject: (id) searchableObject );
@end
@protocol UITextSearchingFindSessionClassExports<JSExport>
@end
#pragma clang diagnostic pop