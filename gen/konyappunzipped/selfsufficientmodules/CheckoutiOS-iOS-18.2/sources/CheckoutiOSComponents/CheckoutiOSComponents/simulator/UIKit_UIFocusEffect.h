#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIFocusEffect_symbols(JSContext*);
@protocol UIFocusEffectInstanceExports<JSExport, NSCopyingInstanceExports_>
@end
@protocol UIFocusEffectClassExports<JSExport, NSCopyingClassExports_>
+(id) effect;
@end
@protocol UIFocusHaloEffectInstanceExports<JSExport>
@property (nonatomic,weak) UIView * containerView;
@property (nonatomic,weak) UIView * referenceView;
@property (nonatomic) UIFocusHaloEffectPosition position;
@end
@protocol UIFocusHaloEffectClassExports<JSExport>
+(id) effectWithRect: (CGRect) rect ;
+(id) effectWithRoundedRect: (CGRect) rect cornerRadius: (CGFloat) cornerRadius curve: (CALayerCornerCurve) curve ;
+(id) effectWithPath: (UIBezierPath *) bezierPath ;
@end
#pragma clang diagnostic pop