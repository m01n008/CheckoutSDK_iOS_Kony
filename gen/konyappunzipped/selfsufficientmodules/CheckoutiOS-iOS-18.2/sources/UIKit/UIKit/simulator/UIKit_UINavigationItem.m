#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UINavigationItem (Exports)
-(id) jsinitWithTitle: (NSString *) title 
{
	id resultVal__;
	resultVal__ = [[self initWithTitle: title ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(JSValue *) getJsTitleMenuProvider
{
	return [JSValue valueWithObject: self.titleMenuProvider inContext: [JSContext currentContext]];
}
-(void) setJsTitleMenuProvider: (JSValue *) value
{
	UIMenu *  (^ value_)(NSArray  * ) = nil;
	if (!value.isUndefined) {
		value_ = ^UIMenu *(NSArray * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.titleMenuProvider = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([UINavigationItem class], @protocol(UINavigationItemInstanceExports));
	class_addProtocol([UINavigationItem class], @protocol(UINavigationItemClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UINavigationItemLargeTitleDisplayModeAutomatic"] = @0L;
	context[@"UINavigationItemLargeTitleDisplayModeAlways"] = @1L;
	context[@"UINavigationItemLargeTitleDisplayModeNever"] = @2L;
	context[@"UINavigationItemLargeTitleDisplayModeInline"] = @3L;


	context[@"UINavigationItemBackButtonDisplayModeDefault"] = @0L;
	context[@"UINavigationItemBackButtonDisplayModeGeneric"] = @1L;
	context[@"UINavigationItemBackButtonDisplayModeMinimal"] = @2L;


	context[@"UINavigationItemSearchBarPlacementAutomatic"] = @0L;
	context[@"UINavigationItemSearchBarPlacementInline"] = @1L;
	context[@"UINavigationItemSearchBarPlacementStacked"] = @2L;


	context[@"UINavigationItemStyleNavigator"] = @0L;
	context[@"UINavigationItemStyleBrowser"] = @1L;
	context[@"UINavigationItemStyleEditor"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void UIKit_UINavigationItemProtocols()
{
	(void)@protocol(UINavigationItemRenameDelegate);
}
void load_UIKit_UINavigationItem_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
