#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_NSItemProvider_UIKitAdditions_symbols(JSContext*);
@protocol NSItemProviderUIKitAdditionsCategoryInstanceExports<JSExport>
@property (copy,nonatomic) NSData * teamData;
@property (nonatomic) CGSize preferredPresentationSize;
@property (nonatomic) UIPreferredPresentationStyle preferredPresentationStyle;
@end
@protocol NSItemProviderUIKitAdditionsCategoryClassExports<JSExport>
@end
@protocol UIItemProviderPresentationSizeProvidingInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) CGSize preferredPresentationSizeForItemProvider;
@end
@protocol UIItemProviderPresentationSizeProvidingClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UIItemProviderReadingAugmentationProvidingInstanceExports_<JSExport>
@end
@protocol UIItemProviderReadingAugmentationProvidingClassExports_<JSExport>
JSExportAs(objectWithItemProviderDataTypeIdentifierRequestedClassError,
+(id) jsobjectWithItemProviderData: (NSData *) data typeIdentifier: (NSString *) typeIdentifier requestedClass: (JSValue *) requestedClass error: (JSValue *) outError );
+(NSArray *) additionalLeadingReadableTypeIdentifiersForItemProvider;
+(NSArray *) additionalTrailingReadableTypeIdentifiersForItemProvider;
@end
@protocol UIItemProviderReadingAugmentationDesignatingInstanceExports_<JSExport, NSItemProviderReadingInstanceExports_>
@end
@protocol UIItemProviderReadingAugmentationDesignatingClassExports_<JSExport, NSItemProviderReadingClassExports_>
+(id) _ui_augmentingNSItemProviderReadingClass;
@end
#pragma clang diagnostic pop