#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextLayoutFragment (Exports)
-(id) jsinitWithTextElement: (NSTextElement *) textElement range: (NSTextRange *) rangeInElement 
{
	id resultVal__;
	resultVal__ = [[self initWithTextElement: textElement range: rangeInElement ] autorelease];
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
	class_addProtocol([NSTextLayoutFragment class], @protocol(NSTextLayoutFragmentInstanceExports));
	class_addProtocol([NSTextLayoutFragment class], @protocol(NSTextLayoutFragmentClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"NSTextLayoutFragmentEnumerationOptionsNone"] = @0UL;
	context[@"NSTextLayoutFragmentEnumerationOptionsReverse"] = @1UL;
	context[@"NSTextLayoutFragmentEnumerationOptionsEstimatesSize"] = @2UL;
	context[@"NSTextLayoutFragmentEnumerationOptionsEnsuresLayout"] = @4UL;
	context[@"NSTextLayoutFragmentEnumerationOptionsEnsuresExtraLineFragment"] = @8UL;


	context[@"NSTextLayoutFragmentStateNone"] = @0UL;
	context[@"NSTextLayoutFragmentStateEstimatedUsageBounds"] = @1UL;
	context[@"NSTextLayoutFragmentStateCalculatedUsageBounds"] = @2UL;
	context[@"NSTextLayoutFragmentStateLayoutAvailable"] = @3UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_NSTextLayoutFragment_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
