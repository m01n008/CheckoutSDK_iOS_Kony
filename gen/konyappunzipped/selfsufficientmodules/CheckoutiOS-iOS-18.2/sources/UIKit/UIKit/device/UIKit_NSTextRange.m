#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextRange (Exports)
-(id) jsinitWithLocation: (id) location endLocation: (id) endLocation 
{
	id resultVal__;
	resultVal__ = [[self initWithLocation: location endLocation: endLocation ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocation: (id) location 
{
	id resultVal__;
	resultVal__ = [[self initWithLocation: location ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSTextRange class], @protocol(NSTextRangeInstanceExports));
	class_addProtocol([NSTextRange class], @protocol(NSTextRangeClassExports));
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
void UIKit_NSTextRangeProtocols()
{
	(void)@protocol(NSTextLocation);
}
void load_UIKit_NSTextRange_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
