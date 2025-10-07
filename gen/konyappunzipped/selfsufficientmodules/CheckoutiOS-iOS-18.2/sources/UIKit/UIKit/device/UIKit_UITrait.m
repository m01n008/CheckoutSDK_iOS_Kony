#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
static void addProtocols()
{
	class_addProtocol([UITraitUserInterfaceIdiom class], @protocol(UITraitUserInterfaceIdiomInstanceExports));
	class_addProtocol([UITraitUserInterfaceIdiom class], @protocol(UITraitUserInterfaceIdiomClassExports));
	class_addProtocol([UITraitUserInterfaceStyle class], @protocol(UITraitUserInterfaceStyleInstanceExports));
	class_addProtocol([UITraitUserInterfaceStyle class], @protocol(UITraitUserInterfaceStyleClassExports));
	class_addProtocol([UITraitLayoutDirection class], @protocol(UITraitLayoutDirectionInstanceExports));
	class_addProtocol([UITraitLayoutDirection class], @protocol(UITraitLayoutDirectionClassExports));
	class_addProtocol([UITraitDisplayScale class], @protocol(UITraitDisplayScaleInstanceExports));
	class_addProtocol([UITraitDisplayScale class], @protocol(UITraitDisplayScaleClassExports));
	class_addProtocol([UITraitHorizontalSizeClass class], @protocol(UITraitHorizontalSizeClassInstanceExports));
	class_addProtocol([UITraitHorizontalSizeClass class], @protocol(UITraitHorizontalSizeClassClassExports));
	class_addProtocol([UITraitVerticalSizeClass class], @protocol(UITraitVerticalSizeClassInstanceExports));
	class_addProtocol([UITraitVerticalSizeClass class], @protocol(UITraitVerticalSizeClassClassExports));
	class_addProtocol([UITraitForceTouchCapability class], @protocol(UITraitForceTouchCapabilityInstanceExports));
	class_addProtocol([UITraitForceTouchCapability class], @protocol(UITraitForceTouchCapabilityClassExports));
	class_addProtocol([UITraitPreferredContentSizeCategory class], @protocol(UITraitPreferredContentSizeCategoryInstanceExports));
	class_addProtocol([UITraitPreferredContentSizeCategory class], @protocol(UITraitPreferredContentSizeCategoryClassExports));
	class_addProtocol([UITraitDisplayGamut class], @protocol(UITraitDisplayGamutInstanceExports));
	class_addProtocol([UITraitDisplayGamut class], @protocol(UITraitDisplayGamutClassExports));
	class_addProtocol([UITraitAccessibilityContrast class], @protocol(UITraitAccessibilityContrastInstanceExports));
	class_addProtocol([UITraitAccessibilityContrast class], @protocol(UITraitAccessibilityContrastClassExports));
	class_addProtocol([UITraitUserInterfaceLevel class], @protocol(UITraitUserInterfaceLevelInstanceExports));
	class_addProtocol([UITraitUserInterfaceLevel class], @protocol(UITraitUserInterfaceLevelClassExports));
	class_addProtocol([UITraitLegibilityWeight class], @protocol(UITraitLegibilityWeightInstanceExports));
	class_addProtocol([UITraitLegibilityWeight class], @protocol(UITraitLegibilityWeightClassExports));
	class_addProtocol([UITraitActiveAppearance class], @protocol(UITraitActiveAppearanceInstanceExports));
	class_addProtocol([UITraitActiveAppearance class], @protocol(UITraitActiveAppearanceClassExports));
	class_addProtocol([UITraitToolbarItemPresentationSize class], @protocol(UITraitToolbarItemPresentationSizeInstanceExports));
	class_addProtocol([UITraitToolbarItemPresentationSize class], @protocol(UITraitToolbarItemPresentationSizeClassExports));
	class_addProtocol([UITraitImageDynamicRange class], @protocol(UITraitImageDynamicRangeInstanceExports));
	class_addProtocol([UITraitImageDynamicRange class], @protocol(UITraitImageDynamicRangeClassExports));
	class_addProtocol([UITraitTypesettingLanguage class], @protocol(UITraitTypesettingLanguageInstanceExports));
	class_addProtocol([UITraitTypesettingLanguage class], @protocol(UITraitTypesettingLanguageClassExports));
	class_addProtocol([UITraitSceneCaptureState class], @protocol(UITraitSceneCaptureStateInstanceExports));
	class_addProtocol([UITraitSceneCaptureState class], @protocol(UITraitSceneCaptureStateClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void UIKit_UITraitProtocols()
{
	(void)@protocol(UITraitDefinition);
	(void)@protocol(UICGFloatTraitDefinition);
	(void)@protocol(UINSIntegerTraitDefinition);
	(void)@protocol(UIObjectTraitDefinition);
}
void load_UIKit_UITrait_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
