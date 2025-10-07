#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIViewController_symbols(JSContext*);
@protocol UIViewControllerInstanceExports<JSExport, NSCodingInstanceExports_, UIAppearanceContainerInstanceExports_, UITraitEnvironmentInstanceExports_, UIContentContainerInstanceExports_, UIFocusEnvironmentInstanceExports_>
@property (nonatomic,strong) UIView * view;
@property (readonly,nonatomic,strong) UIView * viewIfLoaded;
@property (getter=isViewLoaded,readonly,nonatomic) BOOL viewLoaded;
@property (readonly,copy,nonatomic) NSString * nibName;
@property (readonly,nonatomic,strong) NSBundle * nibBundle;
@property (readonly,nonatomic,strong) UIStoryboard * storyboard;
@property (copy,nonatomic) NSString * title;
@property (readonly,nonatomic,weak) UIViewController * parentViewController;
@property (readonly,nonatomic) UIViewController * modalViewController;
@property (readonly,nonatomic) UIViewController * presentedViewController;
@property (readonly,nonatomic) UIViewController * presentingViewController;
@property (assign,nonatomic) BOOL definesPresentationContext;
@property (assign,nonatomic) BOOL providesPresentationContextTransitionStyle;
@property (nonatomic) BOOL restoresFocusAfterTransition;
@property (readwrite,copy,nonatomic) NSString * focusGroupIdentifier;
@property (copy,nonatomic) NSString * interactionActivityTrackingBaseName;
@property (getter=isBeingPresented,readonly,nonatomic) BOOL beingPresented;
@property (getter=isBeingDismissed,readonly,nonatomic) BOOL beingDismissed;
@property (getter=isMovingToParentViewController,readonly,nonatomic) BOOL movingToParentViewController;
@property (getter=isMovingFromParentViewController,readonly,nonatomic) BOOL movingFromParentViewController;
@property (assign,nonatomic) UIModalTransitionStyle modalTransitionStyle;
@property (nonatomic,strong) UIViewControllerTransition * preferredTransition;
@property (assign,nonatomic) UIModalPresentationStyle modalPresentationStyle;
@property (assign,nonatomic) BOOL modalPresentationCapturesStatusBarAppearance;
@property (readonly,nonatomic) BOOL disablesAutomaticKeyboardDismissal;
@property (assign,nonatomic) BOOL wantsFullScreenLayout;
@property (assign,nonatomic) UIRectEdge edgesForExtendedLayout;
@property (assign,nonatomic) BOOL extendedLayoutIncludesOpaqueBars;
@property (assign,nonatomic) BOOL automaticallyAdjustsScrollViewInsets;
@property (nonatomic) CGSize preferredContentSize;
@property (readonly,nonatomic) UIStatusBarStyle preferredStatusBarStyle;
@property (readonly,nonatomic) BOOL prefersStatusBarHidden;
@property (readonly,nonatomic) UIStatusBarAnimation preferredStatusBarUpdateAnimation;
@property (nonatomic) UIUserInterfaceStyle overrideUserInterfaceStyle;
JSExportAs(initWithNibNameBundle,
-(id) jsinitWithNibName: (NSString *) nibNameOrNil bundle: (NSBundle *) nibBundleOrNil );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(void) loadView;
-(void) loadViewIfNeeded;
-(void) viewWillUnload;
-(void) viewDidUnload;
-(void) viewDidLoad;
-(void) performSegueWithIdentifier: (NSString *) identifier sender: (id) sender ;
-(BOOL) shouldPerformSegueWithIdentifier: (NSString *) identifier sender: (id) sender ;
-(void) prepareForSegue: (UIStoryboardSegue *) segue sender: (id) sender ;
JSExportAs(canPerformUnwindSegueActionFromViewControllerSender,
-(BOOL) jscanPerformUnwindSegueAction: (NSString *) action fromViewController: (UIViewController *) fromViewController sender: (id) sender );
JSExportAs(canPerformUnwindSegueActionFromViewControllerWithSender,
-(BOOL) jscanPerformUnwindSegueAction: (NSString *) action fromViewController: (UIViewController *) fromViewController withSender: (id) sender );
-(NSArray *) allowedChildViewControllersForUnwindingFromSource: (UIStoryboardUnwindSegueSource *) source ;
-(UIViewController *) childViewControllerContainingSegueSource: (UIStoryboardUnwindSegueSource *) source ;
JSExportAs(viewControllerForUnwindSegueActionFromViewControllerWithSender,
-(UIViewController *) jsviewControllerForUnwindSegueAction: (NSString *) action fromViewController: (UIViewController *) fromViewController withSender: (id) sender );
-(void) unwindForSegue: (UIStoryboardSegue *) unwindSegue towardsViewController: (UIViewController *) subsequentVC ;
-(UIStoryboardSegue *) segueForUnwindingToViewController: (UIViewController *) toViewController fromViewController: (UIViewController *) fromViewController identifier: (NSString *) identifier ;
-(void) viewWillAppear: (BOOL) animated ;
-(void) viewIsAppearing: (BOOL) animated ;
-(void) viewDidAppear: (BOOL) animated ;
-(void) viewWillDisappear: (BOOL) animated ;
-(void) viewDidDisappear: (BOOL) animated ;
-(void) viewWillLayoutSubviews;
-(void) viewDidLayoutSubviews;
-(void) didReceiveMemoryWarning;
JSExportAs(presentViewControllerAnimatedCompletion,
-(void) jspresentViewController: (UIViewController *) viewControllerToPresent animated: (BOOL) flag completion: (JSValue *) completion );
JSExportAs(dismissViewControllerAnimatedCompletion,
-(void) jsdismissViewControllerAnimated: (BOOL) flag completion: (JSValue *) completion );
-(void) presentModalViewController: (UIViewController *) modalViewController animated: (BOOL) animated ;
-(void) dismissModalViewControllerAnimated: (BOOL) animated ;
-(void) setContentScrollView: (UIScrollView *) scrollView forEdge: (NSDirectionalRectEdge) edge ;
-(UIScrollView *) contentScrollViewForEdge: (NSDirectionalRectEdge) edge ;
-(void) setNeedsStatusBarAppearanceUpdate;
JSExportAs(targetViewControllerForActionSender,
-(UIViewController *) jstargetViewControllerForAction: (NSString *) action sender: (id) sender );
-(void) showViewController: (UIViewController *) vc sender: (id) sender ;
-(void) showDetailViewController: (UIViewController *) vc sender: (id) sender ;
@end
@protocol UIViewControllerClassExports<JSExport, NSCodingClassExports_, UIAppearanceContainerClassExports_, UITraitEnvironmentClassExports_, UIContentContainerClassExports_, UIFocusEnvironmentClassExports_>
@end
@protocol UIViewControllerUIViewControllerRotationCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) BOOL shouldAutorotate;
@property (readonly,nonatomic) UIInterfaceOrientationMask supportedInterfaceOrientations;
@property (readonly,nonatomic) UIInterfaceOrientation preferredInterfaceOrientationForPresentation;
@property (readonly,nonatomic) UIInterfaceOrientation interfaceOrientation;
-(BOOL) shouldAutorotateToInterfaceOrientation: (UIInterfaceOrientation) toInterfaceOrientation ;
-(void) setNeedsUpdateOfSupportedInterfaceOrientations;
-(UIView *) rotatingHeaderView;
-(UIView *) rotatingFooterView;
-(void) willRotateToInterfaceOrientation: (UIInterfaceOrientation) toInterfaceOrientation duration: (NSTimeInterval) duration ;
-(void) didRotateFromInterfaceOrientation: (UIInterfaceOrientation) fromInterfaceOrientation ;
-(void) willAnimateRotationToInterfaceOrientation: (UIInterfaceOrientation) toInterfaceOrientation duration: (NSTimeInterval) duration ;
-(void) willAnimateFirstHalfOfRotationToInterfaceOrientation: (UIInterfaceOrientation) toInterfaceOrientation duration: (NSTimeInterval) duration ;
-(void) didAnimateFirstHalfOfRotationToInterfaceOrientation: (UIInterfaceOrientation) toInterfaceOrientation ;
-(void) willAnimateSecondHalfOfRotationFromInterfaceOrientation: (UIInterfaceOrientation) fromInterfaceOrientation duration: (NSTimeInterval) duration ;
@end
@protocol UIViewControllerUIViewControllerRotationCategoryClassExports<JSExport>
+(void) attemptRotationToDeviceOrientation;
@end
@protocol UIViewControllerUIViewControllerEditingCategoryInstanceExports<JSExport>
@property (getter=isEditing,nonatomic) BOOL editing;
@property (readonly,nonatomic) UIBarButtonItem * editButtonItem;
-(void) setEditing: (BOOL) editing animated: (BOOL) animated ;
@end
@protocol UIViewControllerUIViewControllerEditingCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUISearchDisplayControllerSupportCategoryInstanceExports<JSExport>
@property (readonly,nonatomic,strong) UISearchDisplayController * searchDisplayController;
@end
@protocol UIViewControllerUISearchDisplayControllerSupportCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIContainerViewControllerProtectedMethodsCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) NSArray * childViewControllers;
@property (readonly,nonatomic) UIViewController * childViewControllerForStatusBarStyle;
@property (readonly,nonatomic) UIViewController * childViewControllerForStatusBarHidden;
-(void) addChildViewController: (UIViewController *) childController ;
-(void) removeFromParentViewController;
JSExportAs(transitionFromViewControllerToViewControllerDurationOptionsAnimationsCompletion,
-(void) jstransitionFromViewController: (UIViewController *) fromViewController toViewController: (UIViewController *) toViewController duration: (NSTimeInterval) duration options: (UIViewAnimationOptions) options animations: (JSValue *) animations completion: (JSValue *) completion );
-(void) beginAppearanceTransition: (BOOL) isAppearing animated: (BOOL) animated ;
-(void) endAppearanceTransition;
-(void) setOverrideTraitCollection: (UITraitCollection *) collection forChildViewController: (UIViewController *) childViewController ;
-(UITraitCollection *) overrideTraitCollectionForChildViewController: (UIViewController *) childViewController ;
@end
@protocol UIViewControllerUIContainerViewControllerProtectedMethodsCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIContainerViewControllerCallbacksCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) BOOL shouldAutomaticallyForwardAppearanceMethods;
-(BOOL) automaticallyForwardAppearanceAndRotationMethodsToChildViewControllers;
-(BOOL) shouldAutomaticallyForwardRotationMethods;
-(void) willMoveToParentViewController: (UIViewController *) parent ;
-(void) didMoveToParentViewController: (UIViewController *) parent ;
@end
@protocol UIViewControllerUIContainerViewControllerCallbacksCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIStateRestorationCategoryInstanceExports<JSExport, UIStateRestoringInstanceExports_>
@property (copy,nonatomic) NSString * restorationIdentifier;
@property (getter=getJsRestorationClass,setter=setJsRestorationClass:) JSValue* jsrestorationClass;
-(void) encodeRestorableStateWithCoder: (NSCoder *) coder ;
-(void) decodeRestorableStateWithCoder: (NSCoder *) coder ;
-(void) applicationFinishedRestoringState;
@end
@protocol UIViewControllerUIStateRestorationCategoryClassExports<JSExport, UIStateRestoringClassExports_>
@end
@protocol UIViewControllerUIConstraintBasedLayoutCoreMethodsCategoryInstanceExports<JSExport>
-(void) updateViewConstraints;
@end
@protocol UIViewControllerUIConstraintBasedLayoutCoreMethodsCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIViewControllerTransitioningCategoryInstanceExports<JSExport>
@property (nonatomic,weak) id transitioningDelegate;
@end
@protocol UIViewControllerUIViewControllerTransitioningCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUILayoutSupportCategoryInstanceExports<JSExport>
@property (readonly,nonatomic,strong) id topLayoutGuide;
@property (readonly,nonatomic,strong) id bottomLayoutGuide;
@property (nonatomic) UIEdgeInsets additionalSafeAreaInsets;
@property (readonly,nonatomic) NSDirectionalEdgeInsets systemMinimumLayoutMargins;
@property (nonatomic) BOOL viewRespectsSystemMinimumLayoutMargins;
-(void) viewLayoutMarginsDidChange;
-(void) viewSafeAreaInsetsDidChange;
@end
@protocol UIViewControllerUILayoutSupportCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIKeyCommandCategoryInstanceExports<JSExport>
-(void) addKeyCommand: (UIKeyCommand *) keyCommand ;
-(void) removeKeyCommand: (UIKeyCommand *) keyCommand ;
@end
@protocol UIViewControllerUIKeyCommandCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIPerformsActionsCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) BOOL performsActionsWhilePresentingModally;
@end
@protocol UIViewControllerUIPerformsActionsCategoryClassExports<JSExport>
@end
@protocol UIViewControllerNSExtensionAdditionsCategoryInstanceExports<JSExport, NSExtensionRequestHandlingInstanceExports_>
@property (readonly,nonatomic,strong) NSExtensionContext * extensionContext;
@end
@protocol UIViewControllerNSExtensionAdditionsCategoryClassExports<JSExport, NSExtensionRequestHandlingClassExports_>
@end
@protocol UIViewControllerUIPresentationControllerCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) UIPresentationController * presentationController;
@property (readonly,nonatomic) UISheetPresentationController * sheetPresentationController;
@property (readonly,nonatomic) UIPopoverPresentationController * popoverPresentationController;
@property (readonly,nonatomic) UIPresentationController * activePresentationController;
@property (getter=isModalInPresentation,nonatomic) BOOL modalInPresentation;
@end
@protocol UIViewControllerUIPresentationControllerCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIViewControllerPreviewingRegistrationCategoryInstanceExports<JSExport>
-(id) registerForPreviewingWithDelegate: (id) delegate sourceView: (UIView *) sourceView ;
-(void) unregisterForPreviewingWithContext: (id) previewing ;
@end
@protocol UIViewControllerUIViewControllerPreviewingRegistrationCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIScreenEdgesDeferringSystemGesturesCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) UIViewController * childViewControllerForScreenEdgesDeferringSystemGestures;
@property (readonly,nonatomic) UIRectEdge preferredScreenEdgesDeferringSystemGestures;
-(void) setNeedsUpdateOfScreenEdgesDeferringSystemGestures;
@end
@protocol UIViewControllerUIScreenEdgesDeferringSystemGesturesCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIHomeIndicatorAutoHiddenCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) UIViewController * childViewControllerForHomeIndicatorAutoHidden;
@property (readonly,nonatomic) BOOL prefersHomeIndicatorAutoHidden;
-(void) setNeedsUpdateOfHomeIndicatorAutoHidden;
@end
@protocol UIViewControllerUIHomeIndicatorAutoHiddenCategoryClassExports<JSExport>
@end
@protocol UIViewControllerUIPointerLockSupportCategoryInstanceExports<JSExport>
@property (readonly,nonatomic) UIViewController * childViewControllerForPointerLock;
@property (readonly,nonatomic) BOOL prefersPointerLocked;
-(void) setNeedsUpdateOfPrefersPointerLocked;
@end
@protocol UIViewControllerUIPointerLockSupportCategoryClassExports<JSExport>
@end
@protocol UIViewControllerAnonCategoryInstanceExports<JSExport>
@end
@protocol UIViewControllerAnonCategoryClassExports<JSExport>
@end
@protocol UIPreviewActionInstanceExports<JSExport, NSCopyingInstanceExports_, UIPreviewActionItemInstanceExports_>
@property (readonly,getter=getJsHandler) JSValue* jshandler;
@end
@protocol UIPreviewActionClassExports<JSExport, NSCopyingClassExports_, UIPreviewActionItemClassExports_>
JSExportAs(actionWithTitleStyleHandler,
+(id) jsactionWithTitle: (NSString *) title style: (UIPreviewActionStyle) style handler: (JSValue *) handler );
@end
@protocol UIPreviewActionGroupInstanceExports<JSExport, NSCopyingInstanceExports_, UIPreviewActionItemInstanceExports_>
@end
@protocol UIPreviewActionGroupClassExports<JSExport, NSCopyingClassExports_, UIPreviewActionItemClassExports_>
+(id) actionGroupWithTitle: (NSString *) title style: (UIPreviewActionStyle) style actions: (NSArray *) actions ;
@end
@protocol UIContentContainerInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) CGSize preferredContentSize;
-(void) preferredContentSizeDidChangeForChildContentContainer: (id) container ;
-(void) systemLayoutFittingSizeDidChangeForChildContentContainer: (id) container ;
-(CGSize) sizeForChildContentContainer: (id) container withParentContainerSize: (CGSize) parentSize ;
-(void) viewWillTransitionToSize: (CGSize) size withTransitionCoordinator: (id) coordinator ;
-(void) willTransitionToTraitCollection: (UITraitCollection *) newCollection withTransitionCoordinator: (id) coordinator ;
@end
@protocol UIContentContainerClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UIViewControllerPreviewingInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,nonatomic) UIGestureRecognizer * previewingGestureRecognizerForFailureRelationship;
@property (readonly,nonatomic) id delegate;
@property (readonly,nonatomic) UIView * sourceView;
@property (nonatomic) CGRect sourceRect;
@end
@protocol UIViewControllerPreviewingClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UIViewControllerPreviewingDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UIViewController *) previewingContext: (id) previewingContext viewControllerForLocation: (CGPoint) location ;
-(void) previewingContext: (id) previewingContext commitViewController: (UIViewController *) viewControllerToCommit ;
@end
@protocol UIViewControllerPreviewingDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UIPreviewActionItemInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,copy,nonatomic) NSString * title;
@end
@protocol UIPreviewActionItemClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop