#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_QuartzCore_CAEmitterCell_symbols(JSContext*);
@protocol CAEmitterCellInstanceExports<JSExport, NSSecureCodingInstanceExports_, CAMediaTimingInstanceExports_>
@property (copy) NSString * name;
@property (getter=isEnabled) BOOL enabled;
@property () float birthRate;
@property () float lifetime;
@property () float lifetimeRange;
@property () CGFloat emissionLatitude;
@property () CGFloat emissionLongitude;
@property () CGFloat emissionRange;
@property () CGFloat velocity;
@property () CGFloat velocityRange;
@property () CGFloat xAcceleration;
@property () CGFloat yAcceleration;
@property () CGFloat zAcceleration;
@property () CGFloat scale;
@property () CGFloat scaleRange;
@property () CGFloat scaleSpeed;
@property () CGFloat spin;
@property () CGFloat spinRange;
@property () id color;
@property () float redRange;
@property () float greenRange;
@property () float blueRange;
@property () float alphaRange;
@property () float redSpeed;
@property () float greenSpeed;
@property () float blueSpeed;
@property () float alphaSpeed;
@property (strong) id contents;
@property () CGRect contentsRect;
@property () CGFloat contentsScale;
@property (copy) NSString * minificationFilter;
@property (copy) NSString * magnificationFilter;
@property () float minificationFilterBias;
@property (copy) NSArray * emitterCells;
@property (copy) NSDictionary * style;
-(BOOL) shouldArchiveValueForKey: (NSString *) key ;
@end
@protocol CAEmitterCellClassExports<JSExport, NSSecureCodingClassExports_, CAMediaTimingClassExports_>
+(id) emitterCell;
+(id) defaultValueForKey: (NSString *) key ;
@end
#pragma clang diagnostic pop