#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIListSeparatorConfiguration (Exports)
-(id) jsinitWithListAppearance: (UICollectionLayoutListAppearance) listAppearance 
{
	id resultVal__;
	resultVal__ = [[self initWithListAppearance: listAppearance ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIListSeparatorConfiguration class], @protocol(UIListSeparatorConfigurationInstanceExports));
	class_addProtocol([UIListSeparatorConfiguration class], @protocol(UIListSeparatorConfigurationClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIListSeparatorVisibilityAutomatic"] = @0L;
	context[@"UIListSeparatorVisibilityVisible"] = @1L;
	context[@"UIListSeparatorVisibilityHidden"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIListSeparatorAutomaticInsets;
	if (p != NULL) context[@"UIListSeparatorAutomaticInsets"] = [JSValue valueWithNSDirectionalEdgeInsets: UIListSeparatorAutomaticInsets inContext: context];
}
void load_UIKit_UIListSeparatorConfiguration_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
