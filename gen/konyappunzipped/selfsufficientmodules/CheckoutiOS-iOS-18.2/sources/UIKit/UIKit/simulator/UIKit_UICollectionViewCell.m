#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UICollectionViewCell (Exports)
-(JSValue *) getJsConfigurationUpdateHandler
{
	return [JSValue valueWithObject: self.configurationUpdateHandler inContext: [JSContext currentContext]];
}
-(void) setJsConfigurationUpdateHandler: (JSValue *) value
{
	void (^ value_)(__kindof UICollectionViewCell * , UICellConfigurationState * ) = nil;
	if (!value.isUndefined) {
		value_ = ^void(__kindof UICollectionViewCell * arg0, UICellConfigurationState * arg1) {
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
	class_addProtocol([UICollectionReusableView class], @protocol(UICollectionReusableViewInstanceExports));
	class_addProtocol([UICollectionReusableView class], @protocol(UICollectionReusableViewClassExports));
	class_addProtocol([UICollectionViewCell class], @protocol(UICollectionViewCellInstanceExports));
	class_addProtocol([UICollectionViewCell class], @protocol(UICollectionViewCellClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UICollectionViewCellDragStateNone"] = @0L;
	context[@"UICollectionViewCellDragStateLifting"] = @1L;
	context[@"UICollectionViewCellDragStateDragging"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UICollectionViewCell_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
