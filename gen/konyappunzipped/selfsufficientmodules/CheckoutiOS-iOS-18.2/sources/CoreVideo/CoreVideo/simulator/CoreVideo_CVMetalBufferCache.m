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
}
static void registerCFunctions(JSContext* context)
{
	context[@"CVMetalBufferCacheGetTypeID"] = ^CFTypeID() {
		return CVMetalBufferCacheGetTypeID();
	};
	context[@"CVMetalBufferCacheFlush"] = ^void(id arg0, CVOptionFlags arg1) {
		CVMetalBufferCacheFlush(arg0, arg1);
	};
}
static void registerEnumConstants(JSContext* context)
{
}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &kCVMetalBufferCacheMaximumBufferAgeKey;
	if (p != NULL) context[@"kCVMetalBufferCacheMaximumBufferAgeKey"] = [JSValue valueWithObject: (__bridge id) kCVMetalBufferCacheMaximumBufferAgeKey inContext: context];
}
void load_CoreVideo_CVMetalBufferCache_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
