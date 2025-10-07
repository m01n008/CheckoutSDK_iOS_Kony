#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextFormattingViewControllerFormattingDescriptor (Exports)
-(id) jsinit
{
	id resultVal__;
	resultVal__ = [[self init] autorelease];
	return resultVal__;
}
-(id) jsinitWithString: (NSAttributedString *) string range: (NSRange) range 
{
	id resultVal__;
	resultVal__ = [[self initWithString: string range: range ] autorelease];
	return resultVal__;
}
-(id) jsinitWithAttributes: (NSDictionary *) attributes 
{
	id resultVal__;
	resultVal__ = [[self initWithAttributes: attributes ] autorelease];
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
	class_addProtocol([UITextFormattingViewControllerFormattingDescriptor class], @protocol(UITextFormattingViewControllerFormattingDescriptorInstanceExports));
	class_addProtocol([UITextFormattingViewControllerFormattingDescriptor class], @protocol(UITextFormattingViewControllerFormattingDescriptorClassExports));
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
	p = (void*) &UITextFormattingViewControllerTextAlignmentLeft;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentLeft"] = UITextFormattingViewControllerTextAlignmentLeft;
	p = (void*) &UITextFormattingViewControllerTextAlignmentCenter;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentCenter"] = UITextFormattingViewControllerTextAlignmentCenter;
	p = (void*) &UITextFormattingViewControllerTextAlignmentRight;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentRight"] = UITextFormattingViewControllerTextAlignmentRight;
	p = (void*) &UITextFormattingViewControllerTextAlignmentJustified;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentJustified"] = UITextFormattingViewControllerTextAlignmentJustified;
	p = (void*) &UITextFormattingViewControllerTextAlignmentNatural;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentNatural"] = UITextFormattingViewControllerTextAlignmentNatural;
	p = (void*) &UITextFormattingViewControllerTextListDisc;
	if (p != NULL) context[@"UITextFormattingViewControllerTextListDisc"] = UITextFormattingViewControllerTextListDisc;
	p = (void*) &UITextFormattingViewControllerTextListHyphen;
	if (p != NULL) context[@"UITextFormattingViewControllerTextListHyphen"] = UITextFormattingViewControllerTextListHyphen;
	p = (void*) &UITextFormattingViewControllerTextListDecimal;
	if (p != NULL) context[@"UITextFormattingViewControllerTextListDecimal"] = UITextFormattingViewControllerTextListDecimal;
	p = (void*) &UITextFormattingViewControllerTextListOther;
	if (p != NULL) context[@"UITextFormattingViewControllerTextListOther"] = UITextFormattingViewControllerTextListOther;
	p = (void*) &UITextFormattingViewControllerHighlightDefault;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightDefault"] = UITextFormattingViewControllerHighlightDefault;
	p = (void*) &UITextFormattingViewControllerHighlightPurple;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightPurple"] = UITextFormattingViewControllerHighlightPurple;
	p = (void*) &UITextFormattingViewControllerHighlightPink;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightPink"] = UITextFormattingViewControllerHighlightPink;
	p = (void*) &UITextFormattingViewControllerHighlightOrange;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightOrange"] = UITextFormattingViewControllerHighlightOrange;
	p = (void*) &UITextFormattingViewControllerHighlightMint;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightMint"] = UITextFormattingViewControllerHighlightMint;
	p = (void*) &UITextFormattingViewControllerHighlightBlue;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightBlue"] = UITextFormattingViewControllerHighlightBlue;
}
void load_UIKit_UITextFormattingViewControllerFormattingDescriptor_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
