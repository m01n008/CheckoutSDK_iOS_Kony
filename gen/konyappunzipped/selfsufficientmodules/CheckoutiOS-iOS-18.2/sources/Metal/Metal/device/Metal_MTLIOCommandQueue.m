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
	class_addProtocol([MTLIOCommandQueueDescriptor class], @protocol(MTLIOCommandQueueDescriptorInstanceExports));
	class_addProtocol([MTLIOCommandQueueDescriptor class], @protocol(MTLIOCommandQueueDescriptorClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"MTLIOPriorityHigh"] = @0;
	context[@"MTLIOPriorityNormal"] = @1;
	context[@"MTLIOPriorityLow"] = @2;


	context[@"MTLIOCommandQueueTypeConcurrent"] = @0;
	context[@"MTLIOCommandQueueTypeSerial"] = @1;

	context[@"MTLIOErrorURLInvalid"] = @1;
	context[@"MTLIOErrorInternal"] = @2;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &MTLIOErrorDomain;
	if (p != NULL) context[@"MTLIOErrorDomain"] = MTLIOErrorDomain;
}
void Metal_MTLIOCommandQueueProtocols()
{
	(void)@protocol(MTLIOCommandQueue);
	(void)@protocol(MTLIOScratchBuffer);
	(void)@protocol(MTLIOScratchBufferAllocator);
	(void)@protocol(MTLIOFileHandle);
}
void load_Metal_MTLIOCommandQueue_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
