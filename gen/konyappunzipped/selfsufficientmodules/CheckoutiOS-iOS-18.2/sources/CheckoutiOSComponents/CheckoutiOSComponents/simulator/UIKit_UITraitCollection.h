#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITraitCollection_symbols(JSContext*);
@protocol UITraitCollectionInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (readonly,nonatomic) UIUserInterfaceIdiom userInterfaceIdiom;
@property (readonly,nonatomic) UIUserInterfaceStyle userInterfaceStyle;
@property (readonly,nonatomic) UITraitEnvironmentLayoutDirection layoutDirection;
@property (readonly,nonatomic) CGFloat displayScale;
@property (readonly,nonatomic) UIUserInterfaceSizeClass horizontalSizeClass;
@property (readonly,nonatomic) UIUserInterfaceSizeClass verticalSizeClass;
@property (readonly,nonatomic) UIForceTouchCapability forceTouchCapability;
@property (readonly,copy,nonatomic) UIContentSizeCategory preferredContentSizeCategory;
@property (readonly,nonatomic) UIDisplayGamut displayGamut;
@property (readonly,nonatomic) UIAccessibilityContrast accessibilityContrast;
@property (readonly,nonatomic) UIUserInterfaceLevel userInterfaceLevel;
@property (readonly,nonatomic) UILegibilityWeight legibilityWeight;
@property (readonly,nonatomic) UIUserInterfaceActiveAppearance activeAppearance;
@property (readonly,nonatomic) UINSToolbarItemPresentationSize toolbarItemPresentationSize;
@property (readonly,nonatomic) UIImageDynamicRange imageDynamicRange;
@property (readonly,nonatomic) NSString * typesettingLanguage;
@property (readonly,nonatomic) UISceneCaptureState sceneCaptureState;
@property (readonly,nonatomic) UIListEnvironment listEnvironment;
-(id) jsinit;
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(BOOL) containsTraitsInCollection: (UITraitCollection *) trait ;
@end
@protocol UITraitCollectionClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(UITraitCollection *) traitCollectionWithTraitsFromCollections: (NSArray *) traitCollections ;
+(UITraitCollection *) traitCollectionWithUserInterfaceIdiom: (UIUserInterfaceIdiom) idiom ;
+(UITraitCollection *) traitCollectionWithUserInterfaceStyle: (UIUserInterfaceStyle) userInterfaceStyle ;
+(UITraitCollection *) traitCollectionWithLayoutDirection: (UITraitEnvironmentLayoutDirection) layoutDirection ;
+(UITraitCollection *) traitCollectionWithDisplayScale: (CGFloat) scale ;
+(UITraitCollection *) traitCollectionWithHorizontalSizeClass: (UIUserInterfaceSizeClass) horizontalSizeClass ;
+(UITraitCollection *) traitCollectionWithVerticalSizeClass: (UIUserInterfaceSizeClass) verticalSizeClass ;
+(UITraitCollection *) traitCollectionWithForceTouchCapability: (UIForceTouchCapability) capability ;
+(UITraitCollection *) traitCollectionWithPreferredContentSizeCategory: (UIContentSizeCategory) preferredContentSizeCategory ;
+(UITraitCollection *) traitCollectionWithDisplayGamut: (UIDisplayGamut) displayGamut ;
+(UITraitCollection *) traitCollectionWithAccessibilityContrast: (UIAccessibilityContrast) accessibilityContrast ;
+(UITraitCollection *) traitCollectionWithUserInterfaceLevel: (UIUserInterfaceLevel) userInterfaceLevel ;
+(UITraitCollection *) traitCollectionWithLegibilityWeight: (UILegibilityWeight) legibilityWeight ;
+(UITraitCollection *) traitCollectionWithActiveAppearance: (UIUserInterfaceActiveAppearance) userInterfaceActiveAppearance ;
+(UITraitCollection *) traitCollectionWithToolbarItemPresentationSize: (UINSToolbarItemPresentationSize) toolbarItemPresentationSize ;
+(UITraitCollection *) traitCollectionWithImageDynamicRange: (UIImageDynamicRange) imageDynamicRange ;
+(UITraitCollection *) traitCollectionWithTypesettingLanguage: (NSString *) language ;
+(UITraitCollection *) traitCollectionWithSceneCaptureState: (UISceneCaptureState) sceneCaptureState ;
+(UITraitCollection *) traitCollectionWithListEnvironment: (UIListEnvironment) listEnvironment ;
@end
@protocol UITraitCollectionAnonCategoryInstanceExports<JSExport>
JSExportAs(traitCollectionByModifyingTraits,
-(UITraitCollection *) jstraitCollectionByModifyingTraits: (JSValue *) mutations );
-(UITraitCollection *) traitCollectionByReplacingCGFloatValue: (CGFloat) value forTrait: (UICGFloatTrait) trait ;
-(CGFloat) valueForCGFloatTrait: (UICGFloatTrait) trait ;
-(UITraitCollection *) traitCollectionByReplacingNSIntegerValue: (NSInteger) value forTrait: (UINSIntegerTrait) trait ;
-(NSInteger) valueForNSIntegerTrait: (UINSIntegerTrait) trait ;
-(UITraitCollection *) traitCollectionByReplacingObject: (id) object forTrait: (UIObjectTrait) trait ;
-(__kindof id) objectForTrait: (UIObjectTrait) trait ;
-(NSSet *) changedTraitsFromTraitCollection: (UITraitCollection *) traitCollection ;
@end
@protocol UITraitCollectionAnonCategoryClassExports<JSExport>
JSExportAs(traitCollectionWithTraits,
+(UITraitCollection *) jstraitCollectionWithTraits: (JSValue *) mutations );
+(UITraitCollection *) traitCollectionWithCGFloatValue: (CGFloat) value forTrait: (UICGFloatTrait) trait ;
+(UITraitCollection *) traitCollectionWithNSIntegerValue: (NSInteger) value forTrait: (UINSIntegerTrait) trait ;
+(UITraitCollection *) traitCollectionWithObject: (id) object forTrait: (UIObjectTrait) trait ;
+(NSArray *) systemTraitsAffectingColorAppearance;
+(NSArray *) systemTraitsAffectingImageLookup;
@end
@protocol UITraitCollectionCurrentTraitCollectionCategoryInstanceExports<JSExport>
JSExportAs(performAsCurrentTraitCollection,
-(void) jsperformAsCurrentTraitCollection: (JSValue *) actions );
@end
@protocol UITraitCollectionCurrentTraitCollectionCategoryClassExports<JSExport>
+(UITraitCollection *) currentTraitCollection;
+(void) setCurrentTraitCollection: (UITraitCollection *) currentTraitCollection ;
@end
@protocol UITraitCollectionDynamicAppearanceCategoryInstanceExports<JSExport>
-(BOOL) hasDifferentColorAppearanceComparedToTraitCollection: (UITraitCollection *) traitCollection ;
@end
@protocol UITraitCollectionDynamicAppearanceCategoryClassExports<JSExport>
@end
@protocol UITraitCollectionImageConfigurationCategoryInstanceExports<JSExport>
@property (readonly,nonatomic,strong) UIImageConfiguration * imageConfiguration;
@end
@protocol UITraitCollectionImageConfigurationCategoryClassExports<JSExport>
@end
@protocol UIMutableTraitsInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (nonatomic) UIUserInterfaceIdiom userInterfaceIdiom;
@property (nonatomic) UIUserInterfaceStyle userInterfaceStyle;
@property (nonatomic) UITraitEnvironmentLayoutDirection layoutDirection;
@property (nonatomic) CGFloat displayScale;
@property (nonatomic) UIUserInterfaceSizeClass horizontalSizeClass;
@property (nonatomic) UIUserInterfaceSizeClass verticalSizeClass;
@property (nonatomic) UIForceTouchCapability forceTouchCapability;
@property (copy,nonatomic) UIContentSizeCategory preferredContentSizeCategory;
@property (nonatomic) UIDisplayGamut displayGamut;
@property (nonatomic) UIAccessibilityContrast accessibilityContrast;
@property (nonatomic) UIUserInterfaceLevel userInterfaceLevel;
@property (nonatomic) UILegibilityWeight legibilityWeight;
@property (nonatomic) UIUserInterfaceActiveAppearance activeAppearance;
@property (nonatomic) UINSToolbarItemPresentationSize toolbarItemPresentationSize;
@property (nonatomic) UIImageDynamicRange imageDynamicRange;
@property (nonatomic) UISceneCaptureState sceneCaptureState;
@property (copy,nonatomic) NSString * typesettingLanguage;
@property (nonatomic) UIListEnvironment listEnvironment;
-(void) setCGFloatValue: (CGFloat) value forTrait: (UICGFloatTrait) trait ;
-(CGFloat) valueForCGFloatTrait: (UICGFloatTrait) trait ;
-(void) setNSIntegerValue: (NSInteger) value forTrait: (UINSIntegerTrait) trait ;
-(NSInteger) valueForNSIntegerTrait: (UINSIntegerTrait) trait ;
-(void) setObject: (id) object forTrait: (UIObjectTrait) trait ;
-(__kindof id) objectForTrait: (UIObjectTrait) trait ;
@end
@protocol UIMutableTraitsClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UITraitEnvironmentInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) UITraitCollection * traitCollection;
-(void) traitCollectionDidChange: (UITraitCollection *) previousTraitCollection ;
@end
@protocol UITraitEnvironmentClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UITraitChangeRegistrationInstanceExports_<JSExport, NSObjectInstanceExports_, NSCopyingInstanceExports_>
@end
@protocol UITraitChangeRegistrationClassExports_<JSExport, NSObjectClassExports_, NSCopyingClassExports_>
@end
@protocol UITraitOverridesInstanceExports_<JSExport, UIMutableTraitsInstanceExports_>
-(BOOL) containsTrait: (UITrait) trait ;
-(void) removeTrait: (UITrait) trait ;
@end
@protocol UITraitOverridesClassExports_<JSExport, UIMutableTraitsClassExports_>
@end
@protocol UITraitChangeObservableInstanceExports_<JSExport>
JSExportAs(registerForTraitChangesWithHandler,
-(id) jsregisterForTraitChanges: (NSArray *) traits withHandler: (JSValue *) handler );
JSExportAs(registerForTraitChangesWithTargetAction,
-(id) jsregisterForTraitChanges: (NSArray *) traits withTarget: (id) target action: (NSString *) action );
JSExportAs(registerForTraitChangesWithAction,
-(id) jsregisterForTraitChanges: (NSArray *) traits withAction: (NSString *) action );
-(void) unregisterForTraitChanges: (id) registration ;
@end
@protocol UITraitChangeObservableClassExports_<JSExport>
@end
#pragma clang diagnostic pop