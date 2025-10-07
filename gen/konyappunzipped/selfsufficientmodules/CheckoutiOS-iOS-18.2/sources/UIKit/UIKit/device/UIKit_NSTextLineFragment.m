#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextLineFragment (Exports)
-(id) jsinitWithAttributedString: (NSAttributedString *) attributedString range: (NSRange) range 
{
	id resultVal__;
	resultVal__ = [[self initWithAttributedString: attributedString range: range ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(id) jsinitWithString: (NSString *) string attributes: (NSDictionary *) attributes range: (NSRange) range 
{
	id resultVal__;
	resultVal__ = [[self initWithString: string attributes: attributes range: range ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSTextLineFragment class], @protocol(NSTextLineFragmentInstanceExports));
	class_addProtocol([NSTextLineFragment class], @protocol(NSTextLineFragmentClassExports));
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
void load_UIKit_NSTextLineFragment_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
