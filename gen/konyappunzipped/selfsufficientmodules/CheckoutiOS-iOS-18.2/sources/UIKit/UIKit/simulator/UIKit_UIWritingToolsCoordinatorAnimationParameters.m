#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIWritingToolsCoordinatorAnimationParameters (Exports)
-(JSValue *) getJsProgressHandler
{
	return [JSValue valueWithObject: self.progressHandler inContext: [JSContext currentContext]];
}
-(void) setJsProgressHandler: (JSValue *) value
{
	void (^ value_)(float) = nil;
	if (!value.isUndefined) {
		value_ = ^void(float arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: [JSValue valueWithObject: @(arg0) inContext: __jsContext]];
			callJSFunction(__jsContext, value, self, parameters);
		};
	}
	self.progressHandler = value_;
}
-(JSValue *) getJsCompletionHandler
{
	return [JSValue valueWithObject: self.completionHandler inContext: [JSContext currentContext]];
}
-(void) setJsCompletionHandler: (JSValue *) value
{
	void (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^void() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, value, self, parameters);
		};
	}
	self.completionHandler = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([UIWritingToolsCoordinatorAnimationParameters class], @protocol(UIWritingToolsCoordinatorAnimationParametersInstanceExports));
	class_addProtocol([UIWritingToolsCoordinatorAnimationParameters class], @protocol(UIWritingToolsCoordinatorAnimationParametersClassExports));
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
void load_UIKit_UIWritingToolsCoordinatorAnimationParameters_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
