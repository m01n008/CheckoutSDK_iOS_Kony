#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UICollectionViewUpdateItem_symbols(JSContext*);
@protocol UICollectionViewUpdateItemInstanceExports<JSExport>
@property (readonly,nonatomic) NSIndexPath * indexPathBeforeUpdate;
@property (readonly,nonatomic) NSIndexPath * indexPathAfterUpdate;
@property (readonly,nonatomic) UICollectionUpdateAction updateAction;
@end
@protocol UICollectionViewUpdateItemClassExports<JSExport>
@end
#pragma clang diagnostic pop