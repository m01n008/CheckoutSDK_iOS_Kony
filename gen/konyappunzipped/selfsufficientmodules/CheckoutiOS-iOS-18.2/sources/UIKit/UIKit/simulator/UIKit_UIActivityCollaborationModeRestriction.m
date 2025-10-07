#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIActivityCollaborationModeRestriction (Exports)
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode 
{
	id resultVal__;
	resultVal__ = [[self initWithDisabledMode: disabledMode ] autorelease];
	return resultVal__;
}
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode alertTitle: (NSString *) alertTitle alertMessage: (NSString *) alertMessage 
{
	id resultVal__;
	resultVal__ = [[self initWithDisabledMode: disabledMode alertTitle: alertTitle alertMessage: alertMessage ] autorelease];
	return resultVal__;
}
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode alertTitle: (NSString *) alertTitle alertMessage: (NSString *) alertMessage alertDismissButtonTitle: (NSString *) alertDismissButtonTitle 
{
	id resultVal__;
	resultVal__ = [[self initWithDisabledMode: disabledMode alertTitle: alertTitle alertMessage: alertMessage alertDismissButtonTitle: alertDismissButtonTitle ] autorelease];
	return resultVal__;
}
-(id) jsinitWithDisabledMode: (UIActivityCollaborationMode) disabledMode alertTitle: (NSString *) alertTitle alertMessage: (NSString *) alertMessage alertDismissButtonTitle: (NSString *) alertDismissButtonTitle alertRecoverySuggestionButtonTitle: (NSString *) alertRecoverySuggestionButtonTitle alertRecoverySuggestionButtonLaunchURL: (NSURL *) alertRecoverySuggestionButtonLaunchURL 
{
	id resultVal__;
	resultVal__ = [[self initWithDisabledMode: disabledMode alertTitle: alertTitle alertMessage: alertMessage alertDismissButtonTitle: alertDismissButtonTitle alertRecoverySuggestionButtonTitle: alertRecoverySuggestionButtonTitle alertRecoverySuggestionButtonLaunchURL: alertRecoverySuggestionButtonLaunchURL ] autorelease];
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
	class_addProtocol([UIActivityCollaborationModeRestriction class], @protocol(UIActivityCollaborationModeRestrictionInstanceExports));
	class_addProtocol([UIActivityCollaborationModeRestriction class], @protocol(UIActivityCollaborationModeRestrictionClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIActivityCollaborationModeSendCopy"] = @0L;
	context[@"UIActivityCollaborationModeCollaborate"] = @1L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIActivityItemsConfigurationMetadataKeyCollaborationModeRestrictions;
	if (p != NULL) context[@"UIActivityItemsConfigurationMetadataKeyCollaborationModeRestrictions"] = UIActivityItemsConfigurationMetadataKeyCollaborationModeRestrictions;
}
void load_UIKit_UIActivityCollaborationModeRestriction_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
