#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextSearchingFindSession (Exports)
-(id) jsinitWithSearchableObject: (id) searchableObject 
{
	id resultVal__;
	resultVal__ = [[self initWithSearchableObject: searchableObject ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UITextSearchOptions class], @protocol(UITextSearchOptionsInstanceExports));
	class_addProtocol([UITextSearchOptions class], @protocol(UITextSearchOptionsClassExports));
	class_addProtocol([UIFindSession class], @protocol(UIFindSessionInstanceExports));
	class_addProtocol([UIFindSession class], @protocol(UIFindSessionClassExports));
	class_addProtocol([UITextSearchingFindSession class], @protocol(UITextSearchingFindSessionInstanceExports));
	class_addProtocol([UITextSearchingFindSession class], @protocol(UITextSearchingFindSessionClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIFindSessionSearchResultDisplayStyleCurrentAndTotal"] = @0L;
	context[@"UIFindSessionSearchResultDisplayStyleTotal"] = @1L;
	context[@"UIFindSessionSearchResultDisplayStyleNone"] = @2L;


	context[@"UITextSearchMatchMethodContains"] = @0L;
	context[@"UITextSearchMatchMethodStartsWith"] = @1L;
	context[@"UITextSearchMatchMethodFullWord"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIFindSession_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
