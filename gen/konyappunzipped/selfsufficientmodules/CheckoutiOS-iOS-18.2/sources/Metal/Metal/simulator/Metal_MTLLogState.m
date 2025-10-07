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

	context[@"MTLLogLevelUndefined"] = @0L;
	context[@"MTLLogLevelDebug"] = @1L;
	context[@"MTLLogLevelInfo"] = @2L;
	context[@"MTLLogLevelNotice"] = @3L;
	context[@"MTLLogLevelError"] = @4L;
	context[@"MTLLogLevelFault"] = @5L;


	context[@"MTLLogStateErrorInvalidSize"] = @1UL;
	context[@"MTLLogStateErrorInvalid"] = @2UL;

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
