#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UINavigationBar_symbols(JSContext*);
@protocol UINavigationBarInstanceExports<JSExport, NSCodingInstanceExports_, UIBarPositioningInstanceExports_>
@property (assign,nonatomic) UIBarStyle barStyle;
@property (nonatomic,weak) id delegate;
@property (getter=isTranslucent,assign,nonatomic) BOOL translucent;
@property (readonly,nonatomic,strong) UINavigationItem * topItem;
@property (readonly,nonatomic,strong) UINavigationItem * backItem;
@property (copy,nonatomic) NSArray * items;
@property (assign,readwrite,nonatomic) BOOL prefersLargeTitles;
@property (readonly,assign,nonatomic) UINavigationBarNSToolbarSection currentNSToolbarSection;
@property (readonly,assign,nonatomic) UIBehavioralStyle behavioralStyle;
@property (assign,readwrite,nonatomic) UIBehavioralStyle preferredBehavioralStyle;
@property (nonatomic,strong) UIColor * tintColor;
@property (nonatomic,strong) UIColor * barTintColor;
@property (nonatomic,strong) UIImage * shadowImage;
@property (copy,nonatomic) NSDictionary * titleTextAttributes;
@property (copy,nonatomic) NSDictionary * largeTitleTextAttributes;
@property (nonatomic,strong) UIImage * backIndicatorImage;
@property (nonatomic,strong) UIImage * backIndicatorTransitionMaskImage;
@property (readwrite,copy,nonatomic) UINavigationBarAppearance * standardAppearance;
@property (readwrite,copy,nonatomic) UINavigationBarAppearance * compactAppearance;
@property (readwrite,copy,nonatomic) UINavigationBarAppearance * scrollEdgeAppearance;
@property (readwrite,copy,nonatomic) UINavigationBarAppearance * compactScrollEdgeAppearance;
-(void) pushNavigationItem: (UINavigationItem *) item animated: (BOOL) animated ;
-(UINavigationItem *) popNavigationItemAnimated: (BOOL) animated ;
-(void) setItems: (NSArray *) items animated: (BOOL) animated ;
-(void) setBackgroundImage: (UIImage *) backgroundImage forBarPosition: (UIBarPosition) barPosition barMetrics: (UIBarMetrics) barMetrics ;
-(UIImage *) backgroundImageForBarPosition: (UIBarPosition) barPosition barMetrics: (UIBarMetrics) barMetrics ;
-(void) setBackgroundImage: (UIImage *) backgroundImage forBarMetrics: (UIBarMetrics) barMetrics ;
-(UIImage *) backgroundImageForBarMetrics: (UIBarMetrics) barMetrics ;
-(void) setTitleVerticalPositionAdjustment: (CGFloat) adjustment forBarMetrics: (UIBarMetrics) barMetrics ;
-(CGFloat) titleVerticalPositionAdjustmentForBarMetrics: (UIBarMetrics) barMetrics ;
@end
@protocol UINavigationBarClassExports<JSExport, NSCodingClassExports_, UIBarPositioningClassExports_>
@end
@protocol UINavigationBarDelegateInstanceExports_<JSExport, UIBarPositioningDelegateInstanceExports_>
-(BOOL) navigationBar: (UINavigationBar *) navigationBar shouldPushItem: (UINavigationItem *) item ;
-(void) navigationBar: (UINavigationBar *) navigationBar didPushItem: (UINavigationItem *) item ;
-(BOOL) navigationBar: (UINavigationBar *) navigationBar shouldPopItem: (UINavigationItem *) item ;
-(void) navigationBar: (UINavigationBar *) navigationBar didPopItem: (UINavigationItem *) item ;
-(UINavigationBarNSToolbarSection) navigationBarNSToolbarSection: (UINavigationBar *) navigationBar ;
@end
@protocol UINavigationBarDelegateClassExports_<JSExport, UIBarPositioningDelegateClassExports_>
@end
#pragma clang diagnostic pop