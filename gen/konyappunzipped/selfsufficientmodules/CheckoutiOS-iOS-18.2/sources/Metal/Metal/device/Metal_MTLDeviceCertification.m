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
	class_addProtocol([NSProcessInfo class], @protocol(NSProcessInfoNSDeviceCertificationCategoryInstanceExports));
	class_addProtocol([NSProcessInfo class], @protocol(NSProcessInfoNSDeviceCertificationCategoryClassExports));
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
	p = (void*) &NSDeviceCertificationiPhonePerformanceGaming;
	if (p != NULL) context[@"NSDeviceCertificationiPhonePerformanceGaming"] = @(NSDeviceCertificationiPhonePerformanceGaming);
	p = (void*) &NSProcessPerformanceProfileDefault;
	if (p != NULL) context[@"NSProcessPerformanceProfileDefault"] = @(NSProcessPerformanceProfileDefault);
	p = (void*) &NSProcessPerformanceProfileSustained;
	if (p != NULL) context[@"NSProcessPerformanceProfileSustained"] = @(NSProcessPerformanceProfileSustained);
	p = (void*) &NSProcessInfoPerformanceProfileDidChangeNotification;
	if (p != NULL) context[@"NSProcessInfoPerformanceProfileDidChangeNotification"] = NSProcessInfoPerformanceProfileDidChangeNotification;
}
void load_Metal_MTLDeviceCertification_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
