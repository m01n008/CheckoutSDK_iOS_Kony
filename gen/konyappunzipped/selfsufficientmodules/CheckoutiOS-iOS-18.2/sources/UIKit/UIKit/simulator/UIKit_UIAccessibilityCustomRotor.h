#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIAccessibilityCustomRotor_symbols(JSContext*);
@protocol NSObjectUIAccessibilityCustomRotorCategoryInstanceExports<JSExport>
@property (retain,nonatomic) NSArray * accessibilityCustomRotors;
@property (getter=getJsAccessibilityCustomRotorsBlock,setter=setJsAccessibilityCustomRotorsBlock:) JSValue* jsaccessibilityCustomRotorsBlock;
@end
@protocol NSObjectUIAccessibilityCustomRotorCategoryClassExports<JSExport>
@end
@protocol UIAccessibilityCustomRotorSearchPredicateInstanceExports<JSExport>
@property (retain,nonatomic) UIAccessibilityCustomRotorItemResult * currentItem;
@property (nonatomic) UIAccessibilityCustomRotorDirection searchDirection;
@end
@protocol UIAccessibilityCustomRotorSearchPredicateClassExports<JSExport>
@end
@protocol UIAccessibilityCustomRotorInstanceExports<JSExport>
@property (copy,nonatomic) NSString * name;
@property (copy,nonatomic) NSAttributedString * attributedName;
@property (getter=getJsItemSearchBlock,setter=setJsItemSearchBlock:) JSValue* jsitemSearchBlock;
@property (readonly,nonatomic) UIAccessibilityCustomSystemRotorType systemRotorType;
JSExportAs(initWithNameItemSearchBlock,
-(id) jsinitWithName: (NSString *) name itemSearchBlock: (JSValue *) itemSearchBlock );
JSExportAs(initWithAttributedNameItemSearchBlock,
-(id) jsinitWithAttributedName: (NSAttributedString *) attributedName itemSearchBlock: (JSValue *) itemSearchBlock );
JSExportAs(initWithSystemTypeItemSearchBlock,
-(id) jsinitWithSystemType: (UIAccessibilityCustomSystemRotorType) type itemSearchBlock: (JSValue *) itemSearchBlock );
@end
@protocol UIAccessibilityCustomRotorClassExports<JSExport>
@end
@protocol UIAccessibilityCustomRotorItemResultInstanceExports<JSExport>
@property (nonatomic,weak) id targetElement;
@property (retain,nonatomic) UITextRange * targetRange;
JSExportAs(initWithTargetElementTargetRange,
-(id) jsinitWithTargetElement: (id) targetElement targetRange: (UITextRange *) targetRange );
@end
@protocol UIAccessibilityCustomRotorItemResultClassExports<JSExport>
@end
#pragma clang diagnostic pop