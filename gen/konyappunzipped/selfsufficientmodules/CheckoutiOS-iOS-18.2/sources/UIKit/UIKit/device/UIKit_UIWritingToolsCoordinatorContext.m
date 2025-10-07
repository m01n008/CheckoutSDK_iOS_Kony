#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIWritingToolsCoordinatorContext (Exports)
-(id) jsinitWithAttributedString: (NSAttributedString *) attributedString range: (NSRange) range 
{
	id resultVal__;
	resultVal__ = [[self initWithAttributedString: attributedString range: range ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIWritingToolsCoordinatorContext class], @protocol(UIWritingToolsCoordinatorContextInstanceExports));
	class_addProtocol([UIWritingToolsCoordinatorContext class], @protocol(UIWritingToolsCoordinatorContextClassExports));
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
void load_UIKit_UIWritingToolsCoordinatorContext_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
