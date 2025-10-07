#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
static void addProtocols()
{
	class_addProtocol([UIActivity class], @protocol(UIActivityInstanceExports));
	class_addProtocol([UIActivity class], @protocol(UIActivityClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIActivityCategoryAction"] = @0L;
	context[@"UIActivityCategoryShare"] = @1L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIActivityTypePostToFacebook;
	if (p != NULL) context[@"UIActivityTypePostToFacebook"] = UIActivityTypePostToFacebook;
	p = (void*) &UIActivityTypePostToTwitter;
	if (p != NULL) context[@"UIActivityTypePostToTwitter"] = UIActivityTypePostToTwitter;
	p = (void*) &UIActivityTypePostToWeibo;
	if (p != NULL) context[@"UIActivityTypePostToWeibo"] = UIActivityTypePostToWeibo;
	p = (void*) &UIActivityTypeMessage;
	if (p != NULL) context[@"UIActivityTypeMessage"] = UIActivityTypeMessage;
	p = (void*) &UIActivityTypeMail;
	if (p != NULL) context[@"UIActivityTypeMail"] = UIActivityTypeMail;
	p = (void*) &UIActivityTypePrint;
	if (p != NULL) context[@"UIActivityTypePrint"] = UIActivityTypePrint;
	p = (void*) &UIActivityTypeCopyToPasteboard;
	if (p != NULL) context[@"UIActivityTypeCopyToPasteboard"] = UIActivityTypeCopyToPasteboard;
	p = (void*) &UIActivityTypeAssignToContact;
	if (p != NULL) context[@"UIActivityTypeAssignToContact"] = UIActivityTypeAssignToContact;
	p = (void*) &UIActivityTypeSaveToCameraRoll;
	if (p != NULL) context[@"UIActivityTypeSaveToCameraRoll"] = UIActivityTypeSaveToCameraRoll;
	p = (void*) &UIActivityTypeAddToReadingList;
	if (p != NULL) context[@"UIActivityTypeAddToReadingList"] = UIActivityTypeAddToReadingList;
	p = (void*) &UIActivityTypePostToFlickr;
	if (p != NULL) context[@"UIActivityTypePostToFlickr"] = UIActivityTypePostToFlickr;
	p = (void*) &UIActivityTypePostToVimeo;
	if (p != NULL) context[@"UIActivityTypePostToVimeo"] = UIActivityTypePostToVimeo;
	p = (void*) &UIActivityTypePostToTencentWeibo;
	if (p != NULL) context[@"UIActivityTypePostToTencentWeibo"] = UIActivityTypePostToTencentWeibo;
	p = (void*) &UIActivityTypeAirDrop;
	if (p != NULL) context[@"UIActivityTypeAirDrop"] = UIActivityTypeAirDrop;
	p = (void*) &UIActivityTypeOpenInIBooks;
	if (p != NULL) context[@"UIActivityTypeOpenInIBooks"] = UIActivityTypeOpenInIBooks;
	p = (void*) &UIActivityTypeMarkupAsPDF;
	if (p != NULL) context[@"UIActivityTypeMarkupAsPDF"] = UIActivityTypeMarkupAsPDF;
	p = (void*) &UIActivityTypeSharePlay;
	if (p != NULL) context[@"UIActivityTypeSharePlay"] = UIActivityTypeSharePlay;
	p = (void*) &UIActivityTypeCollaborationInviteWithLink;
	if (p != NULL) context[@"UIActivityTypeCollaborationInviteWithLink"] = UIActivityTypeCollaborationInviteWithLink;
	p = (void*) &UIActivityTypeCollaborationCopyLink;
	if (p != NULL) context[@"UIActivityTypeCollaborationCopyLink"] = UIActivityTypeCollaborationCopyLink;
	p = (void*) &UIActivityTypeAddToHomeScreen;
	if (p != NULL) context[@"UIActivityTypeAddToHomeScreen"] = UIActivityTypeAddToHomeScreen;
}
void load_UIKit_UIActivity_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
