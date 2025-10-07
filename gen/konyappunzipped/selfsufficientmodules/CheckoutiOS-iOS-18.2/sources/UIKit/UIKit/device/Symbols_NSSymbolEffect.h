#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Symbols_NSSymbolEffect_symbols(JSContext*);
@protocol NSSymbolEffectOptionsRepeatBehaviorInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@end
@protocol NSSymbolEffectOptionsRepeatBehaviorClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(id) behaviorPeriodic;
+(id) behaviorPeriodicWithCount: (NSInteger) count ;
+(id) behaviorPeriodicWithDelay: (double) delay ;
+(id) behaviorPeriodicWithCount: (NSInteger) count delay: (double) delay ;
+(id) behaviorContinuous;
@end
@protocol NSSymbolEffectOptionsInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
-(id) optionsWithRepeating;
-(id) optionsWithNonRepeating;
-(id) optionsWithRepeatCount: (NSInteger) count ;
-(id) optionsWithSpeed: (double) speed ;
-(id) optionsWithRepeatBehavior: (NSSymbolEffectOptionsRepeatBehavior *) behavior ;
@end
@protocol NSSymbolEffectOptionsClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(id) options;
+(id) optionsWithRepeating;
+(id) optionsWithNonRepeating;
+(id) optionsWithRepeatCount: (NSInteger) count ;
+(id) optionsWithSpeed: (double) speed ;
+(id) optionsWithRepeatBehavior: (NSSymbolEffectOptionsRepeatBehavior *) behavior ;
@end
@protocol NSSymbolEffectInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@end
@protocol NSSymbolEffectClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
@end
@protocol NSSymbolPulseEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolPulseEffectClassExports<JSExport>
+(id) effect;
@end
@protocol NSSymbolBounceEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolBounceEffectClassExports<JSExport>
+(id) effect;
+(id) bounceUpEffect;
+(id) bounceDownEffect;
@end
@protocol NSSymbolVariableColorEffectInstanceExports<JSExport>
-(id) effectWithIterative;
-(id) effectWithCumulative;
-(id) effectWithReversing;
-(id) effectWithNonReversing;
-(id) effectWithHideInactiveLayers;
-(id) effectWithDimInactiveLayers;
@end
@protocol NSSymbolVariableColorEffectClassExports<JSExport>
+(id) effect;
@end
@protocol NSSymbolScaleEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolScaleEffectClassExports<JSExport>
+(id) effect;
+(id) scaleUpEffect;
+(id) scaleDownEffect;
@end
@protocol NSSymbolAppearEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolAppearEffectClassExports<JSExport>
+(id) effect;
+(id) appearUpEffect;
+(id) appearDownEffect;
@end
@protocol NSSymbolDisappearEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolDisappearEffectClassExports<JSExport>
+(id) effect;
+(id) disappearUpEffect;
+(id) disappearDownEffect;
@end
@protocol NSSymbolWiggleEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolWiggleEffectClassExports<JSExport>
+(id) effect;
+(id) wiggleClockwiseEffect;
+(id) wiggleCounterClockwiseEffect;
+(id) wiggleLeftEffect;
+(id) wiggleRightEffect;
+(id) wiggleUpEffect;
+(id) wiggleDownEffect;
+(id) wiggleForwardEffect;
+(id) wiggleBackwardEffect;
+(id) wiggleCustomAngleEffect: (double) angle ;
@end
@protocol NSSymbolRotateEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolRotateEffectClassExports<JSExport>
+(id) effect;
+(id) rotateClockwiseEffect;
+(id) rotateCounterClockwiseEffect;
@end
@protocol NSSymbolBreatheEffectInstanceExports<JSExport>
-(id) effectWithByLayer;
-(id) effectWithWholeSymbol;
@end
@protocol NSSymbolBreatheEffectClassExports<JSExport>
+(id) effect;
+(id) breathePulseEffect;
+(id) breathePlainEffect;
@end
@protocol NSSymbolContentTransitionInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@end
@protocol NSSymbolContentTransitionClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
@end
@protocol NSSymbolMagicReplaceContentTransitionInstanceExports<JSExport>
@end
@protocol NSSymbolMagicReplaceContentTransitionClassExports<JSExport>
@end
@protocol NSSymbolReplaceContentTransitionInstanceExports<JSExport>
-(id) transitionWithByLayer;
-(id) transitionWithWholeSymbol;
@end
@protocol NSSymbolReplaceContentTransitionClassExports<JSExport>
+(id) transition;
+(id) replaceDownUpTransition;
+(id) replaceUpUpTransition;
+(id) replaceOffUpTransition;
+(NSSymbolMagicReplaceContentTransition *) magicTransitionWithFallback: (NSSymbolReplaceContentTransition *) fallback ;
@end
@protocol NSSymbolAutomaticContentTransitionInstanceExports<JSExport>
@end
@protocol NSSymbolAutomaticContentTransitionClassExports<JSExport>
+(id) transition;
@end
#pragma clang diagnostic pop