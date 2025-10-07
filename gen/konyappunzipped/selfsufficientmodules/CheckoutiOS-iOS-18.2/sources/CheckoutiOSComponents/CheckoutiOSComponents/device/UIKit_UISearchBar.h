#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UISearchBar_symbols(JSContext*);
@protocol UISearchBarInstanceExports<JSExport, UIBarPositioningInstanceExports_, UITextInputTraitsInstanceExports_, UILookToDictateCapableInstanceExports_>
@property (nonatomic) UIBarStyle barStyle;
@property (nonatomic,weak) id delegate;
@property (copy,nonatomic) NSString * text;
@property (copy,nonatomic) NSString * prompt;
@property (copy,nonatomic) NSString * placeholder;
@property (nonatomic) BOOL showsBookmarkButton;
@property (readonly,nonatomic) UISearchTextField * searchTextField;
@property (nonatomic) BOOL showsCancelButton;
@property (nonatomic) BOOL showsSearchResultsButton;
@property (getter=isSearchResultsButtonSelected,nonatomic) BOOL searchResultsButtonSelected;
@property (readonly,nonatomic,strong) UITextInputAssistantItem * inputAssistantItem;
@property (nonatomic,strong) UIColor * tintColor;
@property (nonatomic,strong) UIColor * barTintColor;
@property (nonatomic) UISearchBarStyle searchBarStyle;
@property (getter=isTranslucent,assign,nonatomic) BOOL translucent;
@property (copy,nonatomic) NSArray * scopeButtonTitles;
@property (nonatomic) NSInteger selectedScopeButtonIndex;
@property (nonatomic) BOOL showsScopeBar;
@property (readwrite,nonatomic,strong) UIView * inputAccessoryView;
@property (getter=isEnabled,nonatomic) BOOL enabled;
@property (nonatomic,strong) UIImage * backgroundImage;
@property (nonatomic,strong) UIImage * scopeBarBackgroundImage;
@property (nonatomic) UIOffset searchFieldBackgroundPositionAdjustment;
@property (nonatomic) UIOffset searchTextPositionAdjustment;
@property (getter=isLookToDictateEnabled,nonatomic) BOOL lookToDictateEnabled;
-(id) jsinit;
JSExportAs(initWithFrame,
-(id) jsinitWithFrame: (CGRect) frame );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(void) setShowsCancelButton: (BOOL) showsCancelButton animated: (BOOL) animated ;
-(void) setShowsScopeBar: (BOOL) show animated: (BOOL) animate ;
-(void) setBackgroundImage: (UIImage *) backgroundImage forBarPosition: (UIBarPosition) barPosition barMetrics: (UIBarMetrics) barMetrics ;
-(UIImage *) backgroundImageForBarPosition: (UIBarPosition) barPosition barMetrics: (UIBarMetrics) barMetrics ;
-(void) setSearchFieldBackgroundImage: (UIImage *) backgroundImage forState: (UIControlState) state ;
-(UIImage *) searchFieldBackgroundImageForState: (UIControlState) state ;
-(void) setImage: (UIImage *) iconImage forSearchBarIcon: (UISearchBarIcon) icon state: (UIControlState) state ;
-(UIImage *) imageForSearchBarIcon: (UISearchBarIcon) icon state: (UIControlState) state ;
-(void) setScopeBarButtonBackgroundImage: (UIImage *) backgroundImage forState: (UIControlState) state ;
-(UIImage *) scopeBarButtonBackgroundImageForState: (UIControlState) state ;
-(void) setScopeBarButtonDividerImage: (UIImage *) dividerImage forLeftSegmentState: (UIControlState) leftState rightSegmentState: (UIControlState) rightState ;
-(UIImage *) scopeBarButtonDividerImageForLeftSegmentState: (UIControlState) leftState rightSegmentState: (UIControlState) rightState ;
-(void) setScopeBarButtonTitleTextAttributes: (NSDictionary *) attributes forState: (UIControlState) state ;
-(NSDictionary *) scopeBarButtonTitleTextAttributesForState: (UIControlState) state ;
-(void) setPositionAdjustment: (UIOffset) adjustment forSearchBarIcon: (UISearchBarIcon) icon ;
-(UIOffset) positionAdjustmentForSearchBarIcon: (UISearchBarIcon) icon ;
@end
@protocol UISearchBarClassExports<JSExport, UIBarPositioningClassExports_, UITextInputTraitsClassExports_, UILookToDictateCapableClassExports_>
@end
@protocol UILookToDictateCapableInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (getter=isLookToDictateEnabled,nonatomic) BOOL lookToDictateEnabled;
@end
@protocol UILookToDictateCapableClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol UISearchBarDelegateInstanceExports_<JSExport, UIBarPositioningDelegateInstanceExports_>
-(BOOL) searchBarShouldBeginEditing: (UISearchBar *) searchBar ;
-(void) searchBarTextDidBeginEditing: (UISearchBar *) searchBar ;
-(BOOL) searchBarShouldEndEditing: (UISearchBar *) searchBar ;
-(void) searchBarTextDidEndEditing: (UISearchBar *) searchBar ;
-(void) searchBar: (UISearchBar *) searchBar textDidChange: (NSString *) searchText ;
-(BOOL) searchBar: (UISearchBar *) searchBar shouldChangeTextInRange: (NSRange) range replacementText: (NSString *) text ;
-(void) searchBarSearchButtonClicked: (UISearchBar *) searchBar ;
-(void) searchBarBookmarkButtonClicked: (UISearchBar *) searchBar ;
-(void) searchBarCancelButtonClicked: (UISearchBar *) searchBar ;
-(void) searchBarResultsListButtonClicked: (UISearchBar *) searchBar ;
-(void) searchBar: (UISearchBar *) searchBar selectedScopeButtonIndexDidChange: (NSInteger) selectedScope ;
@end
@protocol UISearchBarDelegateClassExports_<JSExport, UIBarPositioningDelegateClassExports_>
@end
#pragma clang diagnostic pop