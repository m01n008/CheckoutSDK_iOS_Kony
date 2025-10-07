#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UICalendarView_symbols(JSContext*);
@protocol UICalendarViewInstanceExports<JSExport>
@property (nonatomic,weak) id delegate;
@property (nonatomic,strong) UICalendarSelection * selectionBehavior;
@property (nonatomic,strong) NSLocale * locale;
@property (copy,nonatomic) NSCalendar * calendar;
@property (nonatomic,strong) NSTimeZone * timeZone;
@property (copy,nonatomic) UIFontDescriptorSystemDesign fontDesign;
@property (copy,nonatomic) NSDateInterval * availableDateRange;
@property (copy,nonatomic) NSDateComponents * visibleDateComponents;
@property (assign,nonatomic) BOOL wantsDateDecorations;
-(void) setVisibleDateComponents: (NSDateComponents *) dateComponents animated: (BOOL) animated ;
-(void) reloadDecorationsForDateComponents: (NSArray *) dates animated: (BOOL) animated ;
@end
@protocol UICalendarViewClassExports<JSExport>
@end
@protocol UICalendarViewDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(UICalendarViewDecoration *) calendarView: (UICalendarView *) calendarView decorationForDateComponents: (NSDateComponents *) dateComponents ;
-(void) calendarView: (UICalendarView *) calendarView didChangeVisibleDateComponentsFrom: (NSDateComponents *) previousDateComponents ;
@end
@protocol UICalendarViewDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop