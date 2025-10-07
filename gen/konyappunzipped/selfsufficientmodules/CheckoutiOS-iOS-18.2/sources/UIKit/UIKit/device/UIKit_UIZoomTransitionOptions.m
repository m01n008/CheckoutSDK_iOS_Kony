#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIZoomTransitionOptions (Exports)
-(JSValue *) getJsInteractiveDismissShouldBegin
{
	return [JSValue valueWithObject: self.interactiveDismissShouldBegin inContext: [JSContext currentContext]];
}
-(void) setJsInteractiveDismissShouldBegin: (JSValue *) value
{
	BOOL (^ value_)(UIZoomTransitionInteractionContext * ) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL(UIZoomTransitionInteractionContext * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toInt32];
		};
	}
	self.interactiveDismissShouldBegin = value_;
}
-(JSValue *) getJsAlignmentRectProvider
{
	return [JSValue valueWithObject: self.alignmentRectProvider inContext: [JSContext currentContext]];
}
-(void) setJsAlignmentRectProvider: (JSValue *) value
{
	CGRect (^ value_)(UIZoomTransitionAlignmentRectContext * ) = nil;
	if (!value.isUndefined) {
		value_ = ^CGRect(UIZoomTransitionAlignmentRectContext * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toRect];
		};
	}
	self.alignmentRectProvider = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([UIZoomTransitionOptions class], @protocol(UIZoomTransitionOptionsInstanceExports));
	class_addProtocol([UIZoomTransitionOptions class], @protocol(UIZoomTransitionOptionsClassExports));
	class_addProtocol([UIZoomTransitionInteractionContext class], @protocol(UIZoomTransitionInteractionContextInstanceExports));
	class_addProtocol([UIZoomTransitionInteractionContext class], @protocol(UIZoomTransitionInteractionContextClassExports));
	class_addProtocol([UIZoomTransitionAlignmentRectContext class], @protocol(UIZoomTransitionAlignmentRectContextInstanceExports));
	class_addProtocol([UIZoomTransitionAlignmentRectContext class], @protocol(UIZoomTransitionAlignmentRectContextClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIZoomTransitionOptions_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
