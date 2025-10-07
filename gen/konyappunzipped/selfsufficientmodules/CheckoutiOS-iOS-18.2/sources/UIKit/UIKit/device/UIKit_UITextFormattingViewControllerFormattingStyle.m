#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextFormattingViewControllerFormattingStyle (Exports)
-(id) jsinitWithStyleKey: (NSString *) styleKey title: (NSString *) string attributes: (NSDictionary *) attributes 
{
	id resultVal__;
	resultVal__ = [[self initWithStyleKey: styleKey title: string attributes: attributes ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UITextFormattingViewControllerFormattingStyle class], @protocol(UITextFormattingViewControllerFormattingStyleInstanceExports));
	class_addProtocol([UITextFormattingViewControllerFormattingStyle class], @protocol(UITextFormattingViewControllerFormattingStyleClassExports));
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
void load_UIKit_UITextFormattingViewControllerFormattingStyle_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
