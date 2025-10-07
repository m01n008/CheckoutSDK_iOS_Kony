#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITableViewHeaderFooterView (Exports)
-(id) jsinitWithReuseIdentifier: (NSString *) reuseIdentifier 
{
	id resultVal__;
	resultVal__ = [[self initWithReuseIdentifier: reuseIdentifier ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(JSValue *) getJsConfigurationUpdateHandler
{
	return [JSValue valueWithObject: self.configurationUpdateHandler inContext: [JSContext currentContext]];
}
-(void) setJsConfigurationUpdateHandler: (JSValue *) value
{
	void (^ value_)(__kindof UITableViewHeaderFooterView * , UIViewConfigurationState * ) = nil;
	if (!value.isUndefined) {
		value_ = ^void(__kindof UITableViewHeaderFooterView * arg0, UIViewConfigurationState * arg1) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, value, self, parameters);
		};
	}
	self.configurationUpdateHandler = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([UITableViewHeaderFooterView class], @protocol(UITableViewHeaderFooterViewInstanceExports));
	class_addProtocol([UITableViewHeaderFooterView class], @protocol(UITableViewHeaderFooterViewClassExports));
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
void load_UIKit_UITableViewHeaderFooterView_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
