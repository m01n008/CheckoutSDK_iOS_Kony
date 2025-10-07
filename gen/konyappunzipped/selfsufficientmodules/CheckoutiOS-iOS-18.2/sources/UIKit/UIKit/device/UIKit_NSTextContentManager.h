#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_NSTextContentManager_symbols(JSContext*);
@protocol NSTextContentManagerInstanceExports<JSExport, NSTextElementProviderInstanceExports_, NSSecureCodingInstanceExports_>
@property (weak) id delegate;
@property (readonly,copy) NSArray * textLayoutManagers;
@property (strong) NSTextLayoutManager * primaryTextLayoutManager;
@property (readonly) BOOL hasEditingTransaction;
@property () BOOL automaticallySynchronizesTextLayoutManagers;
@property () BOOL automaticallySynchronizesToBackingStore;
-(id) jsinit;
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(void) addTextLayoutManager: (NSTextLayoutManager *) textLayoutManager ;
-(void) removeTextLayoutManager: (NSTextLayoutManager *) textLayoutManager ;
JSExportAs(synchronizeTextLayoutManagers,
-(void) jssynchronizeTextLayoutManagers: (JSValue *) completionHandler );
-(NSArray *) textElementsForRange: (NSTextRange *) range ;
JSExportAs(performEditingTransactionUsingBlock,
-(void) jsperformEditingTransactionUsingBlock: (JSValue *) transaction );
-(void) recordEditActionInRange: (NSTextRange *) originalTextRange newTextRange: (NSTextRange *) newTextRange ;
@end
@protocol NSTextContentManagerClassExports<JSExport, NSTextElementProviderClassExports_, NSSecureCodingClassExports_>
@end
@protocol NSTextContentStorageInstanceExports<JSExport, NSTextStorageObservingInstanceExports_>
@property (weak) id delegate;
@property (copy) NSAttributedString * attributedString;
-(NSAttributedString *) attributedStringForTextElement: (NSTextElement *) textElement ;
-(NSTextElement *) textElementForAttributedString: (NSAttributedString *) attributedString ;
-(id) locationFromLocation: (id) location withOffset: (NSInteger) offset ;
-(NSInteger) offsetFromLocation: (id) from toLocation: (id) to ;
-(NSTextRange *) adjustedRangeFromRange: (NSTextRange *) textRange forEditingTextSelection: (BOOL) forEditingTextSelection ;
@end
@protocol NSTextContentStorageClassExports<JSExport, NSTextStorageObservingClassExports_>
@end
@protocol NSTextElementProviderInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,strong) NSTextRange * documentRange;
JSExportAs(enumerateTextElementsFromLocationOptionsUsingBlock,
-(id) jsenumerateTextElementsFromLocation: (id) textLocation options: (NSTextContentManagerEnumerationOptions) options usingBlock: (JSValue *) block );
-(void) replaceContentsInRange: (NSTextRange *) range withTextElements: (NSArray *) textElements ;
JSExportAs(synchronizeToBackingStore,
-(void) jssynchronizeToBackingStore: (JSValue *) completionHandler );
-(id) locationFromLocation: (id) location withOffset: (NSInteger) offset ;
-(NSInteger) offsetFromLocation: (id) from toLocation: (id) to ;
-(NSTextRange *) adjustedRangeFromRange: (NSTextRange *) textRange forEditingTextSelection: (BOOL) forEditingTextSelection ;
@end
@protocol NSTextElementProviderClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol NSTextContentManagerDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(NSTextElement *) textContentManager: (NSTextContentManager *) textContentManager textElementAtLocation: (id) location ;
-(BOOL) textContentManager: (NSTextContentManager *) textContentManager shouldEnumerateTextElement: (NSTextElement *) textElement options: (NSTextContentManagerEnumerationOptions) options ;
@end
@protocol NSTextContentManagerDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol NSTextContentStorageDelegateInstanceExports_<JSExport, NSTextContentManagerDelegateInstanceExports_>
-(NSTextParagraph *) textContentStorage: (NSTextContentStorage *) textContentStorage textParagraphWithRange: (NSRange) range ;
@end
@protocol NSTextContentStorageDelegateClassExports_<JSExport, NSTextContentManagerDelegateClassExports_>
@end
#pragma clang diagnostic pop