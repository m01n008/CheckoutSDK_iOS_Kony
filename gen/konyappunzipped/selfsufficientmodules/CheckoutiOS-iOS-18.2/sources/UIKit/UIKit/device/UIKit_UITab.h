#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITab_symbols(JSContext*);
@protocol UITabInstanceExports<JSExport>
@property (readonly,nonatomic,strong) NSString * identifier;
@property (copy,nonatomic) NSString * title;
@property (nonatomic,strong) UIImage * image;
@property (copy,nonatomic) NSString * subtitle;
@property (copy,nonatomic) NSString * badgeValue;
@property (assign,nonatomic) UITabPlacement preferredPlacement;
@property (nonatomic,strong) id userInfo;
@property (readonly,nonatomic,strong) UITabGroup * parent;
@property (readonly,nonatomic,strong) UITabBarController * tabBarController;
@property (readonly,nonatomic,strong) UIViewController * viewController;
@property (readonly,nonatomic,strong) UITabGroup * managingTabGroup;
@property (getter=isHidden,assign,nonatomic) BOOL hidden;
@property (getter=isHiddenByDefault,assign,nonatomic) BOOL hiddenByDefault;
@property (assign,nonatomic) BOOL allowsHiding;
JSExportAs(initWithTitleImageIdentifierViewControllerProvider,
-(id) jsinitWithTitle: (NSString *) title image: (UIImage *) image identifier: (NSString *) identifier viewControllerProvider: (JSValue *) viewControllerProvider );
@end
@protocol UITabClassExports<JSExport>
@end
@protocol UITabUIPopoverPresentationControllerSourceItemCategoryInstanceExports<JSExport, UIPopoverPresentationControllerSourceItemInstanceExports_>
@end
@protocol UITabUIPopoverPresentationControllerSourceItemCategoryClassExports<JSExport, UIPopoverPresentationControllerSourceItemClassExports_>
@end
@protocol UITabUISpringLoadedInteractionSupportingCategoryInstanceExports<JSExport, UISpringLoadedInteractionSupportingInstanceExports_>
@end
@protocol UITabUISpringLoadedInteractionSupportingCategoryClassExports<JSExport, UISpringLoadedInteractionSupportingClassExports_>
@end
@protocol UITabUIAccessibilityCategoryInstanceExports<JSExport, UIAccessibilityIdentificationInstanceExports_>
@end
@protocol UITabUIAccessibilityCategoryClassExports<JSExport, UIAccessibilityIdentificationClassExports_>
@end
@protocol UIViewControllerUITabCategoryInstanceExports<JSExport>
@property (readonly,nonatomic,weak) UITab * tab;
@end
@protocol UIViewControllerUITabCategoryClassExports<JSExport>
@end
#pragma clang diagnostic pop