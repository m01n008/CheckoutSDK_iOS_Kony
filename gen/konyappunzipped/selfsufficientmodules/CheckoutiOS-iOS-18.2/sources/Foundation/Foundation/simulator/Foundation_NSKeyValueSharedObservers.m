#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSKeyValueSharedObservers (Exports)
-(id) jsinitWithObservableClass: (JSValue *) observableClass 
{
	Class observableClass_ = objc_getClass([[observableClass[@"className"] toString] cStringUsingEncoding: NSUTF8StringEncoding]);
	id resultVal__;
	resultVal__ = [[self initWithObservableClass: observableClass_ ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSKeyValueSharedObserversSnapshot class], @protocol(NSKeyValueSharedObserversSnapshotInstanceExports));
	class_addProtocol([NSKeyValueSharedObserversSnapshot class], @protocol(NSKeyValueSharedObserversSnapshotClassExports));
	class_addProtocol([NSKeyValueSharedObservers class], @protocol(NSKeyValueSharedObserversInstanceExports));
	class_addProtocol([NSKeyValueSharedObservers class], @protocol(NSKeyValueSharedObserversClassExports));
	class_addProtocol([NSObject class], @protocol(NSObjectNSKeyValueSharedObserverRegistrationCategoryInstanceExports));
	class_addProtocol([NSObject class], @protocol(NSObjectNSKeyValueSharedObserverRegistrationCategoryClassExports));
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
void load_Foundation_NSKeyValueSharedObservers_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
