#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPasteboard_symbols(JSContext*);
@protocol UIPasteboardInstanceExports<JSExport>
@property (readonly,nonatomic) UIPasteboardName name;
@property (getter=isPersistent,readonly,nonatomic) BOOL persistent;
@property (readonly,nonatomic) NSInteger changeCount;
@property (copy,nonatomic) NSArray * itemProviders;
@property (readonly,nonatomic) NSArray * pasteboardTypes;
@property (readonly,nonatomic) NSInteger numberOfItems;
@property (copy,nonatomic) NSArray * items;
@property (copy,nonatomic) NSString * string;
@property (copy,nonatomic) NSArray * strings;
@property (copy,nonatomic) NSURL * URL;
@property (copy,nonatomic) NSArray * URLs;
@property (copy,nonatomic) UIImage * image;
@property (copy,nonatomic) NSArray * images;
@property (copy,nonatomic) UIColor * color;
@property (copy,nonatomic) NSArray * colors;
@property (readonly,nonatomic) BOOL hasStrings;
@property (readonly,nonatomic) BOOL hasURLs;
@property (readonly,nonatomic) BOOL hasImages;
@property (readonly,nonatomic) BOOL hasColors;
-(void) setPersistent: (BOOL) persistent ;
-(void) setItemProviders: (NSArray *) itemProviders localOnly: (BOOL) localOnly expirationDate: (NSDate *) expirationDate ;
-(void) setObjects: (NSArray *) objects ;
-(void) setObjects: (NSArray *) objects localOnly: (BOOL) localOnly expirationDate: (NSDate *) expirationDate ;
-(BOOL) containsPasteboardTypes: (NSArray *) pasteboardTypes ;
-(NSData *) dataForPasteboardType: (NSString *) pasteboardType ;
-(id) valueForPasteboardType: (NSString *) pasteboardType ;
-(void) setValue: (id) value forPasteboardType: (NSString *) pasteboardType ;
-(void) setData: (NSData *) data forPasteboardType: (NSString *) pasteboardType ;
-(NSArray *) pasteboardTypesForItemSet: (NSIndexSet *) itemSet ;
-(BOOL) containsPasteboardTypes: (NSArray *) pasteboardTypes inItemSet: (NSIndexSet *) itemSet ;
-(NSIndexSet *) itemSetWithPasteboardTypes: (NSArray *) pasteboardTypes ;
-(NSArray *) valuesForPasteboardType: (NSString *) pasteboardType inItemSet: (NSIndexSet *) itemSet ;
-(NSArray *) dataForPasteboardType: (NSString *) pasteboardType inItemSet: (NSIndexSet *) itemSet ;
-(void) addItems: (NSArray *) items ;
-(void) setItems: (NSArray *) items options: (NSDictionary *) options ;
JSExportAs(detectPatternsForPatternsCompletionHandler,
-(void) jsdetectPatternsForPatterns: (NSSet *) patterns completionHandler: (JSValue *) completionHandler );
JSExportAs(detectPatternsForPatternsInItemSetCompletionHandler,
-(void) jsdetectPatternsForPatterns: (NSSet *) patterns inItemSet: (NSIndexSet *) itemSet completionHandler: (JSValue *) completionHandler );
JSExportAs(detectValuesForPatternsCompletionHandler,
-(void) jsdetectValuesForPatterns: (NSSet *) patterns completionHandler: (JSValue *) completionHandler );
JSExportAs(detectValuesForPatternsInItemSetCompletionHandler,
-(void) jsdetectValuesForPatterns: (NSSet *) patterns inItemSet: (NSIndexSet *) itemSet completionHandler: (JSValue *) completionHandler );
@end
@protocol UIPasteboardClassExports<JSExport>
+(UIPasteboard *) pasteboardWithName: (UIPasteboardName) pasteboardName create: (BOOL) create ;
+(UIPasteboard *) pasteboardWithUniqueName;
+(void) removePasteboardWithName: (UIPasteboardName) pasteboardName ;
+(UIPasteboard *) generalPasteboard;
@end
#pragma clang diagnostic pop