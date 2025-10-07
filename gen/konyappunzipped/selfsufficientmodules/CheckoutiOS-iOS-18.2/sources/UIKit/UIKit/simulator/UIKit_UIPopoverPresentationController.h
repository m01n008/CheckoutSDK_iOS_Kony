#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPopoverPresentationController_symbols(JSContext*);
@protocol UIPopoverPresentationControllerInstanceExports<JSExport>
@property (nonatomic,weak) id delegate;
@property (assign,nonatomic) UIPopoverArrowDirection permittedArrowDirections;
@property (nonatomic,strong) UIView * sourceView;
@property (assign,nonatomic) CGRect sourceRect;
@property (assign,nonatomic) BOOL canOverlapSourceViewRect;
@property (nonatomic,strong) id sourceItem;
@property (nonatomic,strong) UIBarButtonItem * barButtonItem;
@property (readonly,nonatomic) UIPopoverArrowDirection arrowDirection;
@property (copy,nonatomic) NSArray * passthroughViews;
@property (copy,nonatomic) UIColor * backgroundColor;
@property (readwrite,nonatomic) UIEdgeInsets popoverLayoutMargins;
@property (getter=getJsPopoverBackgroundViewClass,setter=setJsPopoverBackgroundViewClass:) JSValue* jspopoverBackgroundViewClass;
@property (readonly,nonatomic,strong) UISheetPresentationController * adaptiveSheetPresentationController;
@end
@protocol UIPopoverPresentationControllerClassExports<JSExport>
@end
@protocol UIPopoverPresentationControllerDelegateInstanceExports_<JSExport, UIAdaptivePresentationControllerDelegateInstanceExports_>
-(void) prepareForPopoverPresentation: (UIPopoverPresentationController *) popoverPresentationController ;
-(BOOL) popoverPresentationControllerShouldDismissPopover: (UIPopoverPresentationController *) popoverPresentationController ;
-(void) popoverPresentationControllerDidDismissPopover: (UIPopoverPresentationController *) popoverPresentationController ;
@end
@protocol UIPopoverPresentationControllerDelegateClassExports_<JSExport, UIAdaptivePresentationControllerDelegateClassExports_>
@end
#pragma clang diagnostic pop