#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPointerAccessory_symbols(JSContext*);
@interface JSValue (UIKit_UIPointerAccessory)
+(JSValue*) valueWithUIPointerAccessoryPosition: (UIPointerAccessoryPosition) s inContext: (JSContext*) context;
-(UIPointerAccessoryPosition) toUIPointerAccessoryPosition;
@end
@protocol UIPointerAccessoryInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly,copy,nonatomic) UIPointerShape * shape;
@property (readonly,nonatomic) UIPointerAccessoryPosition position;
@property (nonatomic) BOOL orientationMatchesAngle;
@end
@protocol UIPointerAccessoryClassExports<JSExport, NSCopyingClassExports_>
+(id) accessoryWithShape: (UIPointerShape *) shape position: (UIPointerAccessoryPosition) position ;
+(id) arrowAccessoryWithPosition: (UIPointerAccessoryPosition) position ;
@end
#pragma clang diagnostic pop