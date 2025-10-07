#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIBezierPath_symbols(JSContext*);
@protocol UIBezierPathInstanceExports<JSExport, NSCopyingInstanceExports_, NSSecureCodingInstanceExports_>
@property (nonatomic) id CGPath;
@property (getter=isEmpty,readonly) BOOL empty;
@property (readonly,nonatomic) CGRect bounds;
@property (readonly,nonatomic) CGPoint currentPoint;
@property (nonatomic) CGFloat lineWidth;
@property (nonatomic) CGLineCap lineCapStyle;
@property (nonatomic) CGLineJoin lineJoinStyle;
@property (nonatomic) CGFloat miterLimit;
@property (nonatomic) CGFloat flatness;
@property (nonatomic) BOOL usesEvenOddFillRule;
-(id) jsinit;
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
-(id) CGPath;
-(void) moveToPoint: (CGPoint) point ;
-(void) addLineToPoint: (CGPoint) point ;
-(void) addCurveToPoint: (CGPoint) endPoint controlPoint1: (CGPoint) controlPoint1 controlPoint2: (CGPoint) controlPoint2 ;
-(void) addQuadCurveToPoint: (CGPoint) endPoint controlPoint: (CGPoint) controlPoint ;
-(void) addArcWithCenter: (CGPoint) center radius: (CGFloat) radius startAngle: (CGFloat) startAngle endAngle: (CGFloat) endAngle clockwise: (BOOL) clockwise ;
-(void) closePath;
-(void) removeAllPoints;
-(void) appendPath: (UIBezierPath *) bezierPath ;
-(UIBezierPath *) bezierPathByReversingPath;
-(void) applyTransform: (CGAffineTransform) transform ;
-(BOOL) containsPoint: (CGPoint) point ;
-(void) fill;
-(void) stroke;
-(void) fillWithBlendMode: (CGBlendMode) blendMode alpha: (CGFloat) alpha ;
-(void) strokeWithBlendMode: (CGBlendMode) blendMode alpha: (CGFloat) alpha ;
-(void) addClip;
@end
@protocol UIBezierPathClassExports<JSExport, NSCopyingClassExports_, NSSecureCodingClassExports_>
+(id) bezierPath;
+(id) bezierPathWithRect: (CGRect) rect ;
+(id) bezierPathWithOvalInRect: (CGRect) rect ;
+(id) bezierPathWithRoundedRect: (CGRect) rect cornerRadius: (CGFloat) cornerRadius ;
+(id) bezierPathWithRoundedRect: (CGRect) rect byRoundingCorners: (UIRectCorner) corners cornerRadii: (CGSize) cornerRadii ;
+(id) bezierPathWithArcCenter: (CGPoint) center radius: (CGFloat) radius startAngle: (CGFloat) startAngle endAngle: (CGFloat) endAngle clockwise: (BOOL) clockwise ;
+(id) bezierPathWithCGPath: (id) CGPath ;
@end
#pragma clang diagnostic pop