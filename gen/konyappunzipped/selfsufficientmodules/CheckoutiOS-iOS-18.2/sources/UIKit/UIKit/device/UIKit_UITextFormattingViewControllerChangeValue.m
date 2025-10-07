#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextFormattingViewControllerChangeValue (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UITextFormattingViewControllerChangeValue class], @protocol(UITextFormattingViewControllerChangeValueInstanceExports));
	class_addProtocol([UITextFormattingViewControllerChangeValue class], @protocol(UITextFormattingViewControllerChangeValueClassExports));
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
	p = (void*) &UITextFormattingViewControllerUndefinedChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerUndefinedChangeType"] = UITextFormattingViewControllerUndefinedChangeType;
	p = (void*) &UITextFormattingViewControllerSetBoldChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerSetBoldChangeType"] = UITextFormattingViewControllerSetBoldChangeType;
	p = (void*) &UITextFormattingViewControllerRemoveBoldChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerRemoveBoldChangeType"] = UITextFormattingViewControllerRemoveBoldChangeType;
	p = (void*) &UITextFormattingViewControllerSetItalicChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerSetItalicChangeType"] = UITextFormattingViewControllerSetItalicChangeType;
	p = (void*) &UITextFormattingViewControllerRemoveItalicChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerRemoveItalicChangeType"] = UITextFormattingViewControllerRemoveItalicChangeType;
	p = (void*) &UITextFormattingViewControllerSetUnderlineChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerSetUnderlineChangeType"] = UITextFormattingViewControllerSetUnderlineChangeType;
	p = (void*) &UITextFormattingViewControllerRemoveUnderlineChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerRemoveUnderlineChangeType"] = UITextFormattingViewControllerRemoveUnderlineChangeType;
	p = (void*) &UITextFormattingViewControllerSetStrikethroughChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerSetStrikethroughChangeType"] = UITextFormattingViewControllerSetStrikethroughChangeType;
	p = (void*) &UITextFormattingViewControllerRemoveStrikethroughChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerRemoveStrikethroughChangeType"] = UITextFormattingViewControllerRemoveStrikethroughChangeType;
	p = (void*) &UITextFormattingViewControllerFontChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerFontChangeType"] = UITextFormattingViewControllerFontChangeType;
	p = (void*) &UITextFormattingViewControllerFontSizeChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerFontSizeChangeType"] = UITextFormattingViewControllerFontSizeChangeType;
	p = (void*) &UITextFormattingViewControllerIncreaseFontSizeChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerIncreaseFontSizeChangeType"] = UITextFormattingViewControllerIncreaseFontSizeChangeType;
	p = (void*) &UITextFormattingViewControllerDecreaseFontSizeChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerDecreaseFontSizeChangeType"] = UITextFormattingViewControllerDecreaseFontSizeChangeType;
	p = (void*) &UITextFormattingViewControllerTextColorChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerTextColorChangeType"] = UITextFormattingViewControllerTextColorChangeType;
	p = (void*) &UITextFormattingViewControllerLineHeightPointSizeChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerLineHeightPointSizeChangeType"] = UITextFormattingViewControllerLineHeightPointSizeChangeType;
	p = (void*) &UITextFormattingViewControllerIncreaseIndentationChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerIncreaseIndentationChangeType"] = UITextFormattingViewControllerIncreaseIndentationChangeType;
	p = (void*) &UITextFormattingViewControllerDecreaseIndentationChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerDecreaseIndentationChangeType"] = UITextFormattingViewControllerDecreaseIndentationChangeType;
	p = (void*) &UITextFormattingViewControllerFormattingStyleChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerFormattingStyleChangeType"] = UITextFormattingViewControllerFormattingStyleChangeType;
	p = (void*) &UITextFormattingViewControllerTextListChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerTextListChangeType"] = UITextFormattingViewControllerTextListChangeType;
	p = (void*) &UITextFormattingViewControllerTextAlignmentChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentChangeType"] = UITextFormattingViewControllerTextAlignmentChangeType;
	p = (void*) &UITextFormattingViewControllerHighlightChangeType;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightChangeType"] = UITextFormattingViewControllerHighlightChangeType;
}
void load_UIKit_UITextFormattingViewControllerChangeValue_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
