#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIPencilInteraction_symbols(JSContext*);
@protocol UIPencilInteractionInstanceExports<JSExport, UIInteractionInstanceExports_>
@property (nonatomic,weak) id delegate;
@property (getter=isEnabled,nonatomic) BOOL enabled;
JSExportAs(initWithDelegate,
-(id) jsinitWithDelegate: (id) delegate );
@end
@protocol UIPencilInteractionClassExports<JSExport, UIInteractionClassExports_>
+(UIPencilPreferredAction) preferredTapAction;
+(UIPencilPreferredAction) preferredSqueezeAction;
+(BOOL) prefersPencilOnlyDrawing;
+(BOOL) prefersHoverToolPreview;
@end
@protocol UIPencilHoverPoseInstanceExports<JSExport>
@property (readonly,assign,nonatomic) CGPoint location;
@property (readonly,assign,nonatomic) CGFloat zOffset;
@property (readonly,assign,nonatomic) CGFloat azimuthAngle;
@property (readonly,assign,nonatomic) CGVector azimuthUnitVector;
@property (readonly,assign,nonatomic) CGFloat altitudeAngle;
@property (readonly,assign,nonatomic) CGFloat rollAngle;
@end
@protocol UIPencilHoverPoseClassExports<JSExport>
@end
@protocol UIPencilInteractionTapInstanceExports<JSExport>
@property (readonly,assign,nonatomic) NSTimeInterval timestamp;
@property (readonly,nonatomic,strong) UIPencilHoverPose * hoverPose;
@end
@protocol UIPencilInteractionTapClassExports<JSExport>
@end
@protocol UIPencilInteractionSqueezeInstanceExports<JSExport>
@property (readonly,assign,nonatomic) NSTimeInterval timestamp;
@property (readonly,assign,nonatomic) UIPencilInteractionPhase phase;
@property (readonly,nonatomic,strong) UIPencilHoverPose * hoverPose;
@end
@protocol UIPencilInteractionSqueezeClassExports<JSExport>
@end
@protocol UIPencilInteractionDelegateInstanceExports_<JSExport, NSObjectInstanceExports_>
-(void) pencilInteractionDidTap: (UIPencilInteraction *) interaction ;
-(void) pencilInteraction: (UIPencilInteraction *) interaction didReceiveTap: (UIPencilInteractionTap *) tap ;
-(void) pencilInteraction: (UIPencilInteraction *) interaction didReceiveSqueeze: (UIPencilInteractionSqueeze *) squeeze ;
@end
@protocol UIPencilInteractionDelegateClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop