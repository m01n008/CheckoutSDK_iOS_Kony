#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_QuartzCore_CAAnimation_symbols(JSContext*);
@protocol CAAnimationInstanceExports<JSExport, NSSecureCodingInstanceExports_, NSCopyingInstanceExports_, CAMediaTimingInstanceExports_, CAActionInstanceExports_>
@property (strong) CAMediaTimingFunction * timingFunction;
@property (strong) id delegate;
@property (getter=isRemovedOnCompletion) BOOL removedOnCompletion;
@property () CAFrameRateRange preferredFrameRateRange;
-(BOOL) shouldArchiveValueForKey: (NSString *) key ;
@end
@protocol CAAnimationClassExports<JSExport, NSSecureCodingClassExports_, NSCopyingClassExports_, CAMediaTimingClassExports_, CAActionClassExports_>
+(id) animation;
+(id) defaultValueForKey: (NSString *) key ;
@end
@protocol CAPropertyAnimationInstanceExports<JSExport>
@property (copy) NSString * keyPath;
@property (getter=isAdditive) BOOL additive;
@property (getter=isCumulative) BOOL cumulative;
@property (strong) CAValueFunction * valueFunction;
@end
@protocol CAPropertyAnimationClassExports<JSExport>
+(id) animationWithKeyPath: (NSString *) path ;
@end
@protocol CABasicAnimationInstanceExports<JSExport>
@property (strong) id fromValue;
@property (strong) id toValue;
@property (strong) id byValue;
@end
@protocol CABasicAnimationClassExports<JSExport>
@end
@protocol CAKeyframeAnimationInstanceExports<JSExport>
@property (copy) NSArray * values;
@property () id path;
@property (copy) NSArray * keyTimes;
@property (copy) NSArray * timingFunctions;
@property (copy) CAAnimationCalculationMode calculationMode;
@property (copy) NSArray * tensionValues;
@property (copy) NSArray * continuityValues;
@property (copy) NSArray * biasValues;
@property (copy) CAAnimationRotationMode rotationMode;
@end
@protocol CAKeyframeAnimationClassExports<JSExport>
@end
@protocol CASpringAnimationInstanceExports<JSExport>
@property () CGFloat mass;
@property () CGFloat stiffness;
@property () CGFloat damping;
@property () CGFloat initialVelocity;
@property () BOOL allowsOverdamping;
@property (readonly) CFTimeInterval settlingDuration;
@property (readonly) CFTimeInterval perceptualDuration;
@property (readonly) CGFloat bounce;
JSExportAs(initWithPerceptualDurationBounce,
-(id) jsinitWithPerceptualDuration: (CFTimeInterval) perceptualDuration bounce: (CGFloat) bounce );
@end
@protocol CASpringAnimationClassExports<JSExport>
@end
@protocol CATransitionInstanceExports<JSExport>
@property (copy) CATransitionType type;
@property (copy) CATransitionSubtype subtype;
@property () float startProgress;
@property () float endProgress;
@end
@protocol CATransitionClassExports<JSExport>
@end
@protocol CAAnimationGroupInstanceExports<JSExport>
@property (copy) NSArray * animations;
@end
@protocol CAAnimationGroupClassExports<JSExport>
@end
@protocol CAAnimationDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) animationDidStart: (CAAnimation *) anim ;
-(void) animationDidStop: (CAAnimation *) anim finished: (BOOL) flag ;
@end
@protocol CAAnimationDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop