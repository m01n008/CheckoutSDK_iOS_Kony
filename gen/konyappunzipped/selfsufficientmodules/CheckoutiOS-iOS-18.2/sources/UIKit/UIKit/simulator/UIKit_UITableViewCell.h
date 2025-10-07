#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UITableViewCell_symbols(JSContext*);
@protocol UITableViewCellInstanceExports<JSExport, NSCodingInstanceExports_, UIGestureRecognizerDelegateInstanceExports_>
@property (readonly,nonatomic) UICellConfigurationState * configurationState;
@property (getter=getJsConfigurationUpdateHandler,setter=setJsConfigurationUpdateHandler:) JSValue* jsconfigurationUpdateHandler;
@property (copy,nonatomic) id contentConfiguration;
@property (nonatomic) BOOL automaticallyUpdatesContentConfiguration;
@property (readonly,nonatomic,strong) UIView * contentView;
@property (readonly,nonatomic,strong) UIImageView * imageView;
@property (readonly,nonatomic,strong) UILabel * textLabel;
@property (readonly,nonatomic,strong) UILabel * detailTextLabel;
@property (copy,nonatomic) UIBackgroundConfiguration * backgroundConfiguration;
@property (nonatomic) BOOL automaticallyUpdatesBackgroundConfiguration;
@property (nonatomic,strong) UIView * backgroundView;
@property (nonatomic,strong) UIView * selectedBackgroundView;
@property (nonatomic,strong) UIView * multipleSelectionBackgroundView;
@property (readonly,copy,nonatomic) NSString * reuseIdentifier;
@property (nonatomic) UITableViewCellSelectionStyle selectionStyle;
@property (getter=isSelected,nonatomic) BOOL selected;
@property (getter=isHighlighted,nonatomic) BOOL highlighted;
@property (readonly,nonatomic) UITableViewCellEditingStyle editingStyle;
@property (nonatomic) BOOL showsReorderControl;
@property (nonatomic) BOOL shouldIndentWhileEditing;
@property (nonatomic) UITableViewCellAccessoryType accessoryType;
@property (nonatomic,strong) UIView * accessoryView;
@property (nonatomic) UITableViewCellAccessoryType editingAccessoryType;
@property (nonatomic,strong) UIView * editingAccessoryView;
@property (nonatomic) NSInteger indentationLevel;
@property (nonatomic) CGFloat indentationWidth;
@property (nonatomic) UIEdgeInsets separatorInset;
@property (getter=isEditing,nonatomic) BOOL editing;
@property (readonly,nonatomic) BOOL showingDeleteConfirmation;
@property (nonatomic) UITableViewCellFocusStyle focusStyle;
@property (nonatomic) BOOL userInteractionEnabledWhileDragging;
JSExportAs(initWithStyleReuseIdentifier,
-(id) jsinitWithStyle: (UITableViewCellStyle) style reuseIdentifier: (NSString *) reuseIdentifier );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(void) setNeedsUpdateConfiguration;
-(void) updateConfigurationUsingState: (UICellConfigurationState *) state ;
-(UIListContentConfiguration *) defaultContentConfiguration;
-(UIBackgroundConfiguration *) defaultBackgroundConfiguration;
-(void) prepareForReuse;
-(void) setSelected: (BOOL) selected animated: (BOOL) animated ;
-(void) setHighlighted: (BOOL) highlighted animated: (BOOL) animated ;
-(void) setEditing: (BOOL) editing animated: (BOOL) animated ;
-(void) willTransitionToState: (UITableViewCellStateMask) state ;
-(void) didTransitionToState: (UITableViewCellStateMask) state ;
-(void) dragStateDidChange: (UITableViewCellDragState) dragState ;
@end
@protocol UITableViewCellClassExports<JSExport, NSCodingClassExports_, UIGestureRecognizerDelegateClassExports_>
@end
@protocol UITableViewCellUIDeprecatedCategoryInstanceExports<JSExport>
@property (copy,nonatomic) NSString * text;
@property (nonatomic,strong) UIFont * font;
@property (nonatomic) NSTextAlignment textAlignment;
@property (nonatomic) NSLineBreakMode lineBreakMode;
@property (nonatomic,strong) UIColor * textColor;
@property (nonatomic,strong) UIColor * selectedTextColor;
@property (nonatomic,strong) UIImage * image;
@property (nonatomic,strong) UIImage * selectedImage;
@property (nonatomic) BOOL hidesAccessoryWhenEditing;
@property (assign,nonatomic) id target;
@property (getter=getJsEditAction,setter=setJsEditAction:) NSString* jseditAction;
@property (getter=getJsAccessoryAction,setter=setJsAccessoryAction:) NSString* jsaccessoryAction;
JSExportAs(initWithFrameReuseIdentifier,
-(id) jsinitWithFrame: (CGRect) frame reuseIdentifier: (NSString *) reuseIdentifier );
@end
@protocol UITableViewCellUIDeprecatedCategoryClassExports<JSExport>
@end
#pragma clang diagnostic pop