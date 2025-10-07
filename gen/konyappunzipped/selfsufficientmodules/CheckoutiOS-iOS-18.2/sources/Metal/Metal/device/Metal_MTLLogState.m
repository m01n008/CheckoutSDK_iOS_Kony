#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
static void addProtocols()
{
	class_addProtocol([MTLLogStateDescriptor class], @protocol(MTLLogStateDescriptorInstanceExports));
	class_addProtocol([MTLLogStateDescriptor class], @protocol(MTLLogStateDescriptorClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"MTLLogLevelUndefined"] = @0;
	context[@"MTLLogLevelDebug"] = @1;
	context[@"MTLLogLevelInfo"] = @2;
	context[@"MTLLogLevelNotice"] = @3;
	context[@"MTLLogLevelError"] = @4;
	context[@"MTLLogLevelFault"] = @5;


	context[@"MTLLogStateErrorInvalidSize"] = @1U;
	context[@"MTLLogStateErrorInvalid"] = @2U;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &MTLLogStateErrorDomain;
	if (p != NULL) context[@"MTLLogStateErrorDomain"] = MTLLogStateErrorDomain;
}
void Metal_MTLLogStateProtocols()
{
	(void)@protocol(MTLLogState);
}
void load_Metal_MTLLogState_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
