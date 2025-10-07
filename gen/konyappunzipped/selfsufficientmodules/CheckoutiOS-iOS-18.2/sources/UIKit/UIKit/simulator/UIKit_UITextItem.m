#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextItemMenuPreview (Exports)
-(id) jsinitWithView: (UIView *) view 
{
	id resultVal__;
	resultVal__ = [[self initWithView: view ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UITextItem class], @protocol(UITextItemInstanceExports));
	class_addProtocol([UITextItem class], @protocol(UITextItemClassExports));
	class_addProtocol([UITextItemMenuPreview class], @protocol(UITextItemMenuPreviewInstanceExports));
	class_addProtocol([UITextItemMenuPreview class], @protocol(UITextItemMenuPreviewClassExports));
	class_addProtocol([UITextItemMenuConfiguration class], @protocol(UITextItemMenuConfigurationInstanceExports));
	class_addProtocol([UITextItemMenuConfiguration class], @protocol(UITextItemMenuConfigurationClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UITextItemContentTypeLink"] = @0L;
	context[@"UITextItemContentTypeTextAttachment"] = @1L;
	context[@"UITextItemContentTypeTag"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UITextItemTagAttributeName;
	if (p != NULL) context[@"UITextItemTagAttributeName"] = UITextItemTagAttributeName;
}
void load_UIKit_UITextItem_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
