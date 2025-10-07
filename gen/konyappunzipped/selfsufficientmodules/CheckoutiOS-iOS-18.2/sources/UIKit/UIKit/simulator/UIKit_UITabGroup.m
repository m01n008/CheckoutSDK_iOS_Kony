#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITabGroup (Exports)
-(id) jsinitWithTitle: (NSString *) title image: (UIImage *) image identifier: (NSString *) identifier children: (NSArray *) children viewControllerProvider: (JSValue *) viewControllerProvider 
{
	UIViewController *  (^ viewControllerProvider_)(__kindof UITab * ) = nil;
	if (!viewControllerProvider.isUndefined) {
		viewControllerProvider_ = ^UIViewController *(__kindof UITab * arg0) {
			JSContext* __jsContext = viewControllerProvider.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, viewControllerProvider, self, parameters);
			return [result toObject];
		};
	}
	id resultVal__;
	resultVal__ = [[self initWithTitle: title image: image identifier: identifier children: children viewControllerProvider: viewControllerProvider_ ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UITabGroup class], @protocol(UITabGroupInstanceExports));
	class_addProtocol([UITabGroup class], @protocol(UITabGroupClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UITabGroupSidebarAppearanceAutomatic"] = @0UL;
	context[@"UITabGroupSidebarAppearanceInline"] = @1UL;
	context[@"UITabGroupSidebarAppearanceRootSection"] = @2UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UITabGroup_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
