#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextFormattingViewControllerComponent (Exports)
-(id) jsinitWithComponentKey: (UITextFormattingViewControllerComponentKey) componentKey preferredSize: (UITextFormattingViewControllerComponentSize) preferredSize 
{
	id resultVal__;
	resultVal__ = [[self initWithComponentKey: componentKey preferredSize: preferredSize ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
@implementation UITextFormattingViewControllerComponentGroup (Exports)
-(id) jsinitWithComponents: (NSArray *) components 
{
	id resultVal__;
	resultVal__ = [[self initWithComponents: components ] autorelease];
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
	class_addProtocol([UITextFormattingViewControllerComponent class], @protocol(UITextFormattingViewControllerComponentInstanceExports));
	class_addProtocol([UITextFormattingViewControllerComponent class], @protocol(UITextFormattingViewControllerComponentClassExports));
	class_addProtocol([UITextFormattingViewControllerComponentGroup class], @protocol(UITextFormattingViewControllerComponentGroupInstanceExports));
	class_addProtocol([UITextFormattingViewControllerComponentGroup class], @protocol(UITextFormattingViewControllerComponentGroupClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UITextFormattingViewControllerComponentSizeAutomatic"] = @0L;
	context[@"UITextFormattingViewControllerComponentSizeMini"] = @1L;
	context[@"UITextFormattingViewControllerComponentSizeSmall"] = @2L;
	context[@"UITextFormattingViewControllerComponentSizeRegular"] = @3L;
	context[@"UITextFormattingViewControllerComponentSizeLarge"] = @4L;
	context[@"UITextFormattingViewControllerComponentSizeExtraLarge"] = @5L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UITextFormattingViewControllerFormattingStylesComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerFormattingStylesComponentKey"] = UITextFormattingViewControllerFormattingStylesComponentKey;
	p = (void*) &UITextFormattingViewControllerFontAttributesComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerFontAttributesComponentKey"] = UITextFormattingViewControllerFontAttributesComponentKey;
	p = (void*) &UITextFormattingViewControllerFontPickerComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerFontPickerComponentKey"] = UITextFormattingViewControllerFontPickerComponentKey;
	p = (void*) &UITextFormattingViewControllerFontSizeComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerFontSizeComponentKey"] = UITextFormattingViewControllerFontSizeComponentKey;
	p = (void*) &UITextFormattingViewControllerFontPointSizeComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerFontPointSizeComponentKey"] = UITextFormattingViewControllerFontPointSizeComponentKey;
	p = (void*) &UITextFormattingViewControllerTextAlignmentComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentComponentKey"] = UITextFormattingViewControllerTextAlignmentComponentKey;
	p = (void*) &UITextFormattingViewControllerTextAlignmentAndJustificationComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerTextAlignmentAndJustificationComponentKey"] = UITextFormattingViewControllerTextAlignmentAndJustificationComponentKey;
	p = (void*) &UITextFormattingViewControllerTextIndentationComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerTextIndentationComponentKey"] = UITextFormattingViewControllerTextIndentationComponentKey;
	p = (void*) &UITextFormattingViewControllerLineHeightComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerLineHeightComponentKey"] = UITextFormattingViewControllerLineHeightComponentKey;
	p = (void*) &UITextFormattingViewControllerListStylesComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerListStylesComponentKey"] = UITextFormattingViewControllerListStylesComponentKey;
	p = (void*) &UITextFormattingViewControllerTextColorComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerTextColorComponentKey"] = UITextFormattingViewControllerTextColorComponentKey;
	p = (void*) &UITextFormattingViewControllerHighlightComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightComponentKey"] = UITextFormattingViewControllerHighlightComponentKey;
	p = (void*) &UITextFormattingViewControllerHighlightPickerComponentKey;
	if (p != NULL) context[@"UITextFormattingViewControllerHighlightPickerComponentKey"] = UITextFormattingViewControllerHighlightPickerComponentKey;
}
void load_UIKit_UITextFormattingViewControllerComponent_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
