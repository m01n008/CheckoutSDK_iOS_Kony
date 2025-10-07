#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIViewControllerTransition (Exports)
+(id) jszoomWithOptions: (UIZoomTransitionOptions *) options sourceViewProvider: (JSValue *) sourceViewProvider 
{
	UIView *  (^ sourceViewProvider_)(UIZoomTransitionSourceViewProviderContext * ) = nil;
	if (!sourceViewProvider.isUndefined) {
		sourceViewProvider_ = ^UIView *(UIZoomTransitionSourceViewProviderContext * arg0) {
			JSContext* __jsContext = sourceViewProvider.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, sourceViewProvider, self, parameters);
			return [result toObject];
		};
	}
	id resultVal__;
	resultVal__ = [self zoomWithOptions: options sourceViewProvider: sourceViewProvider_ ];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIViewControllerTransition class], @protocol(UIViewControllerTransitionInstanceExports));
	class_addProtocol([UIViewControllerTransition class], @protocol(UIViewControllerTransitionClassExports));
	class_addProtocol([UIZoomTransitionSourceViewProviderContext class], @protocol(UIZoomTransitionSourceViewProviderContextInstanceExports));
	class_addProtocol([UIZoomTransitionSourceViewProviderContext class], @protocol(UIZoomTransitionSourceViewProviderContextClassExports));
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
void load_UIKit_UIViewControllerTransition_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
