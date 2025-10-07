#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPageControl_symbols(JSContext*);
@protocol UIPageControlInstanceExports<JSExport>
@property (assign,nonatomic) NSInteger numberOfPages;
@property (assign,nonatomic) NSInteger currentPage;
@property (nonatomic) BOOL hidesForSinglePage;
@property (nonatomic,strong) UIPageControlProgress * progress;
@property (nonatomic,strong) UIColor * pageIndicatorTintColor;
@property (nonatomic,strong) UIColor * currentPageIndicatorTintColor;
@property (assign,nonatomic) UIPageControlBackgroundStyle backgroundStyle;
@property (assign,nonatomic) UIPageControlDirection direction;
@property (readonly,assign,nonatomic) UIPageControlInteractionState interactionState;
@property (assign,nonatomic) BOOL allowsContinuousInteraction;
@property (nonatomic,strong) UIImage * preferredIndicatorImage;
@property (nonatomic,strong) UIImage * preferredCurrentPageIndicatorImage;
@property (nonatomic) BOOL defersCurrentPageDisplay;
-(UIImage *) indicatorImageForPage: (NSInteger) page ;
-(void) setIndicatorImage: (UIImage *) image forPage: (NSInteger) page ;
-(UIImage *) currentPageIndicatorImageForPage: (NSInteger) page ;
-(void) setCurrentPageIndicatorImage: (UIImage *) image forPage: (NSInteger) page ;
-(CGSize) sizeForNumberOfPages: (NSInteger) pageCount ;
-(void) updateCurrentPageDisplay;
@end
@protocol UIPageControlClassExports<JSExport>
@end
#pragma clang diagnostic pop