#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextElement (Exports)
-(id) jsinitWithTextContentManager: (NSTextContentManager *) textContentManager 
{
	id resultVal__;
	resultVal__ = [[self initWithTextContentManager: textContentManager ] autorelease];
	return resultVal__;
}
@end
@implementation NSTextParagraph (Exports)
-(id) jsinitWithAttributedString: (NSAttributedString *) attributedString 
{
	id resultVal__;
	resultVal__ = [[self initWithAttributedString: attributedString ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSTextElement class], @protocol(NSTextElementInstanceExports));
	class_addProtocol([NSTextElement class], @protocol(NSTextElementClassExports));
	class_addProtocol([NSTextParagraph class], @protocol(NSTextParagraphInstanceExports));
	class_addProtocol([NSTextParagraph class], @protocol(NSTextParagraphClassExports));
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
void load_UIKit_NSTextElement_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
