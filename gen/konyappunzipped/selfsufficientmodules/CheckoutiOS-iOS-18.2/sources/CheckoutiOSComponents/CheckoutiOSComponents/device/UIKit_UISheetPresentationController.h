#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UISheetPresentationController_symbols(JSContext*);
@protocol UISheetPresentationControllerDetentInstanceExports<JSExport>
@property (readonly,nonatomic,strong) UISheetPresentationControllerDetentIdentifier identifier;
-(CGFloat) resolvedValueInContext: (id) context ;
@end
@protocol UISheetPresentationControllerDetentClassExports<JSExport>
+(id) mediumDetent;
+(id) largeDetent;
JSExportAs(customDetentWithIdentifierResolver,
+(id) jscustomDetentWithIdentifier: (UISheetPresentationControllerDetentIdentifier) identifier resolver: (JSValue *) resolver );
@end
@protocol UISheetPresentationControllerInstanceExports<JSExport>
@property (nonatomic,weak) id delegate;
@property (nonatomic,strong) UIView * sourceView;
@property (nonatomic) BOOL prefersPageSizing;
@property (nonatomic) BOOL prefersEdgeAttachedInCompactHeight;
@property (nonatomic) BOOL widthFollowsPreferredContentSizeWhenEdgeAttached;
@property (nonatomic) BOOL prefersGrabberVisible;
@property (nonatomic) CGFloat preferredCornerRadius;
@property (copy,nonatomic) NSArray * detents;
@property (copy,nonatomic) UISheetPresentationControllerDetentIdentifier selectedDetentIdentifier;
@property (copy,nonatomic) UISheetPresentationControllerDetentIdentifier largestUndimmedDetentIdentifier;
@property (nonatomic) BOOL prefersScrollingExpandsWhenScrolledToEdge;
-(void) invalidateDetents;
JSExportAs(animateChanges,
-(void) jsanimateChanges: (JSValue *) changes );
@end
@protocol UISheetPresentationControllerClassExports<JSExport>
@end
@protocol UISheetPresentationControllerDetentResolutionContextInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) UITraitCollection * containerTraitCollection;
@property (readonly,nonatomic) CGFloat maximumDetentValue;
@end
@protocol UISheetPresentationControllerDetentResolutionContextClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UISheetPresentationControllerDelegateInstanceExports_<JSExport, UIAdaptivePresentationControllerDelegateInstanceExports_>
-(void) sheetPresentationControllerDidChangeSelectedDetentIdentifier: (UISheetPresentationController *) sheetPresentationController ;
@end
@protocol UISheetPresentationControllerDelegateClassExports_<JSExport, UIAdaptivePresentationControllerDelegateClassExports_>
@end
#pragma clang diagnostic pop