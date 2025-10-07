#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UICollectionViewCell_symbols(JSContext*);
@protocol UICollectionReusableViewInstanceExports<JSExport>
@property (readonly,copy,nonatomic) NSString * reuseIdentifier;
-(void) prepareForReuse;
-(void) applyLayoutAttributes: (UICollectionViewLayoutAttributes *) layoutAttributes ;
-(void) willTransitionFromLayout: (UICollectionViewLayout *) oldLayout toLayout: (UICollectionViewLayout *) newLayout ;
-(void) didTransitionFromLayout: (UICollectionViewLayout *) oldLayout toLayout: (UICollectionViewLayout *) newLayout ;
-(UICollectionViewLayoutAttributes *) preferredLayoutAttributesFittingAttributes: (UICollectionViewLayoutAttributes *) layoutAttributes ;
@end
@protocol UICollectionReusableViewClassExports<JSExport>
@end
@protocol UICollectionViewCellInstanceExports<JSExport>
@property (readonly,nonatomic) UICellConfigurationState * configurationState;
@property (getter=getJsConfigurationUpdateHandler,setter=setJsConfigurationUpdateHandler:) JSValue* jsconfigurationUpdateHandler;
@property (copy,nonatomic) id contentConfiguration;
@property (nonatomic) BOOL automaticallyUpdatesContentConfiguration;
@property (readonly,nonatomic) UIView * contentView;
@property (getter=isSelected,nonatomic) BOOL selected;
@property (getter=isHighlighted,nonatomic) BOOL highlighted;
@property (copy,nonatomic) UIBackgroundConfiguration * backgroundConfiguration;
@property (nonatomic) BOOL automaticallyUpdatesBackgroundConfiguration;
@property (nonatomic,strong) UIView * backgroundView;
@property (nonatomic,strong) UIView * selectedBackgroundView;
-(void) setNeedsUpdateConfiguration;
-(void) updateConfigurationUsingState: (UICellConfigurationState *) state ;
-(void) dragStateDidChange: (UICollectionViewCellDragState) dragState ;
-(UIBackgroundConfiguration *) defaultBackgroundConfiguration;
@end
@protocol UICollectionViewCellClassExports<JSExport>
@end
#pragma clang diagnostic pop