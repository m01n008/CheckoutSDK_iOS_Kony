#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation JSValue (UIKit_UIPointerAccessory)
+(JSValue*) valueWithUIPointerAccessoryPosition: (UIPointerAccessoryPosition) s inContext: (JSContext*) context {
	return [JSValue valueWithObject: @{
		@"offset": @(s.offset),
		@"angle": @(s.angle),
	} inContext: context];
}
-(UIPointerAccessoryPosition) toUIPointerAccessoryPosition {
	return (UIPointerAccessoryPosition) {
		(CGFloat) [self[@"offset"] toDouble],
		(CGFloat) [self[@"angle"] toDouble],
	};
}
@end
static void addProtocols()
{
	class_addProtocol([UIPointerAccessory class], @protocol(UIPointerAccessoryInstanceExports));
	class_addProtocol([UIPointerAccessory class], @protocol(UIPointerAccessoryClassExports));
}
static void registerCFunctions(JSContext* context)
{
	context[@"UIPointerAccessoryPositionMake"] = ^UIPointerAccessoryPosition(CGFloat arg0, CGFloat arg1) {
		return UIPointerAccessoryPositionMake(arg0, arg1);
	};
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIPointerAccessoryPositionTop;
	if (p != NULL) context[@"UIPointerAccessoryPositionTop"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionTop inContext: context];
	p = (void*) &UIPointerAccessoryPositionTopRight;
	if (p != NULL) context[@"UIPointerAccessoryPositionTopRight"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionTopRight inContext: context];
	p = (void*) &UIPointerAccessoryPositionRight;
	if (p != NULL) context[@"UIPointerAccessoryPositionRight"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionRight inContext: context];
	p = (void*) &UIPointerAccessoryPositionBottomRight;
	if (p != NULL) context[@"UIPointerAccessoryPositionBottomRight"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionBottomRight inContext: context];
	p = (void*) &UIPointerAccessoryPositionBottom;
	if (p != NULL) context[@"UIPointerAccessoryPositionBottom"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionBottom inContext: context];
	p = (void*) &UIPointerAccessoryPositionBottomLeft;
	if (p != NULL) context[@"UIPointerAccessoryPositionBottomLeft"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionBottomLeft inContext: context];
	p = (void*) &UIPointerAccessoryPositionLeft;
	if (p != NULL) context[@"UIPointerAccessoryPositionLeft"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionLeft inContext: context];
	p = (void*) &UIPointerAccessoryPositionTopLeft;
	if (p != NULL) context[@"UIPointerAccessoryPositionTopLeft"] = [JSValue valueWithUIPointerAccessoryPosition: UIPointerAccessoryPositionTopLeft inContext: context];
}
void load_UIKit_UIPointerAccessory_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
