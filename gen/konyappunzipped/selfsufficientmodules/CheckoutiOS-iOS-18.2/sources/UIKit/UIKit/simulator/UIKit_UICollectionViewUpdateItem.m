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
	class_addProtocol([UICollectionViewUpdateItem class], @protocol(UICollectionViewUpdateItemInstanceExports));
	class_addProtocol([UICollectionViewUpdateItem class], @protocol(UICollectionViewUpdateItemClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UICollectionUpdateActionInsert"] = @0L;
	context[@"UICollectionUpdateActionDelete"] = @1L;
	context[@"UICollectionUpdateActionReload"] = @2L;
	context[@"UICollectionUpdateActionMove"] = @3L;
	context[@"UICollectionUpdateActionNone"] = @4L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UICollectionViewUpdateItem_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
