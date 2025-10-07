#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIPasteControlConfiguration (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
@implementation UIPasteControl (Exports)
-(id) jsinitWithConfiguration: (UIPasteControlConfiguration *) configuration 
{
	id resultVal__;
	resultVal__ = [[self initWithConfiguration: configuration ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(id) jsinitWithFrame: (CGRect) frame 
{
	id resultVal__;
	resultVal__ = [[self initWithFrame: frame ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIPasteControlConfiguration class], @protocol(UIPasteControlConfigurationInstanceExports));
	class_addProtocol([UIPasteControlConfiguration class], @protocol(UIPasteControlConfigurationClassExports));
	class_addProtocol([UIPasteControl class], @protocol(UIPasteControlInstanceExports));
	class_addProtocol([UIPasteControl class], @protocol(UIPasteControlClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIPasteControlDisplayModeIconAndLabel"] = @0UL;
	context[@"UIPasteControlDisplayModeIconOnly"] = @1UL;
	context[@"UIPasteControlDisplayModeLabelOnly"] = @2UL;
	context[@"UIPasteControlDisplayModeArrowAndLabel"] = @3UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIPasteControl_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
