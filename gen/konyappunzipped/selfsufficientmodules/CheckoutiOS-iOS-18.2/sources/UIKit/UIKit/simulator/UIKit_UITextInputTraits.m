#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextInputPasswordRules (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UITextInputPasswordRules class], @protocol(UITextInputPasswordRulesInstanceExports));
	class_addProtocol([UITextInputPasswordRules class], @protocol(UITextInputPasswordRulesClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UITextAutocapitalizationTypeNone"] = @0L;
	context[@"UITextAutocapitalizationTypeWords"] = @1L;
	context[@"UITextAutocapitalizationTypeSentences"] = @2L;
	context[@"UITextAutocapitalizationTypeAllCharacters"] = @3L;


	context[@"UITextAutocorrectionTypeDefault"] = @0L;
	context[@"UITextAutocorrectionTypeNo"] = @1L;
	context[@"UITextAutocorrectionTypeYes"] = @2L;


	context[@"UITextSpellCheckingTypeDefault"] = @0L;
	context[@"UITextSpellCheckingTypeNo"] = @1L;
	context[@"UITextSpellCheckingTypeYes"] = @2L;


	context[@"UITextSmartQuotesTypeDefault"] = @0L;
	context[@"UITextSmartQuotesTypeNo"] = @1L;
	context[@"UITextSmartQuotesTypeYes"] = @2L;


	context[@"UITextSmartDashesTypeDefault"] = @0L;
	context[@"UITextSmartDashesTypeNo"] = @1L;
	context[@"UITextSmartDashesTypeYes"] = @2L;


	context[@"UITextSmartInsertDeleteTypeDefault"] = @0L;
	context[@"UITextSmartInsertDeleteTypeNo"] = @1L;
	context[@"UITextSmartInsertDeleteTypeYes"] = @2L;


	context[@"UITextInlinePredictionTypeDefault"] = @0L;
	context[@"UITextInlinePredictionTypeNo"] = @1L;
	context[@"UITextInlinePredictionTypeYes"] = @2L;


	context[@"UITextMathExpressionCompletionTypeDefault"] = @0L;
	context[@"UITextMathExpressionCompletionTypeNo"] = @1L;
	context[@"UITextMathExpressionCompletionTypeYes"] = @2L;


	context[@"UIKeyboardTypeDefault"] = @0L;
	context[@"UIKeyboardTypeASCIICapable"] = @1L;
	context[@"UIKeyboardTypeNumbersAndPunctuation"] = @2L;
	context[@"UIKeyboardTypeURL"] = @3L;
	context[@"UIKeyboardTypeNumberPad"] = @4L;
	context[@"UIKeyboardTypePhonePad"] = @5L;
	context[@"UIKeyboardTypeNamePhonePad"] = @6L;
	context[@"UIKeyboardTypeEmailAddress"] = @7L;
	context[@"UIKeyboardTypeDecimalPad"] = @8L;
	context[@"UIKeyboardTypeTwitter"] = @9L;
	context[@"UIKeyboardTypeWebSearch"] = @10L;
	context[@"UIKeyboardTypeASCIICapableNumberPad"] = @11L;
	context[@"UIKeyboardTypeAlphabet"] = @1L;


	context[@"UIKeyboardAppearanceDefault"] = @0L;
	context[@"UIKeyboardAppearanceDark"] = @1L;
	context[@"UIKeyboardAppearanceLight"] = @2L;
	context[@"UIKeyboardAppearanceAlert"] = @1L;


	context[@"UIReturnKeyDefault"] = @0L;
	context[@"UIReturnKeyGo"] = @1L;
	context[@"UIReturnKeyGoogle"] = @2L;
	context[@"UIReturnKeyJoin"] = @3L;
	context[@"UIReturnKeyNext"] = @4L;
	context[@"UIReturnKeyRoute"] = @5L;
	context[@"UIReturnKeySearch"] = @6L;
	context[@"UIReturnKeySend"] = @7L;
	context[@"UIReturnKeyYahoo"] = @8L;
	context[@"UIReturnKeyDone"] = @9L;
	context[@"UIReturnKeyEmergencyCall"] = @10L;
	context[@"UIReturnKeyContinue"] = @11L;


	context[@"UIWritingToolsBehaviorNone"] = @-1L;
	context[@"UIWritingToolsBehaviorDefault"] = @0L;
	context[@"UIWritingToolsBehaviorComplete"] = @1L;
	context[@"UIWritingToolsBehaviorLimited"] = @2L;


	context[@"UIWritingToolsResultDefault"] = @0UL;
	context[@"UIWritingToolsResultPlainText"] = @1UL;
	context[@"UIWritingToolsResultRichText"] = @2UL;
	context[@"UIWritingToolsResultList"] = @4UL;
	context[@"UIWritingToolsResultTable"] = @8UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UITextContentTypeName;
	if (p != NULL) context[@"UITextContentTypeName"] = UITextContentTypeName;
	p = (void*) &UITextContentTypeNamePrefix;
	if (p != NULL) context[@"UITextContentTypeNamePrefix"] = UITextContentTypeNamePrefix;
	p = (void*) &UITextContentTypeGivenName;
	if (p != NULL) context[@"UITextContentTypeGivenName"] = UITextContentTypeGivenName;
	p = (void*) &UITextContentTypeMiddleName;
	if (p != NULL) context[@"UITextContentTypeMiddleName"] = UITextContentTypeMiddleName;
	p = (void*) &UITextContentTypeFamilyName;
	if (p != NULL) context[@"UITextContentTypeFamilyName"] = UITextContentTypeFamilyName;
	p = (void*) &UITextContentTypeNameSuffix;
	if (p != NULL) context[@"UITextContentTypeNameSuffix"] = UITextContentTypeNameSuffix;
	p = (void*) &UITextContentTypeNickname;
	if (p != NULL) context[@"UITextContentTypeNickname"] = UITextContentTypeNickname;
	p = (void*) &UITextContentTypeJobTitle;
	if (p != NULL) context[@"UITextContentTypeJobTitle"] = UITextContentTypeJobTitle;
	p = (void*) &UITextContentTypeOrganizationName;
	if (p != NULL) context[@"UITextContentTypeOrganizationName"] = UITextContentTypeOrganizationName;
	p = (void*) &UITextContentTypeLocation;
	if (p != NULL) context[@"UITextContentTypeLocation"] = UITextContentTypeLocation;
	p = (void*) &UITextContentTypeFullStreetAddress;
	if (p != NULL) context[@"UITextContentTypeFullStreetAddress"] = UITextContentTypeFullStreetAddress;
	p = (void*) &UITextContentTypeStreetAddressLine1;
	if (p != NULL) context[@"UITextContentTypeStreetAddressLine1"] = UITextContentTypeStreetAddressLine1;
	p = (void*) &UITextContentTypeStreetAddressLine2;
	if (p != NULL) context[@"UITextContentTypeStreetAddressLine2"] = UITextContentTypeStreetAddressLine2;
	p = (void*) &UITextContentTypeAddressCity;
	if (p != NULL) context[@"UITextContentTypeAddressCity"] = UITextContentTypeAddressCity;
	p = (void*) &UITextContentTypeAddressState;
	if (p != NULL) context[@"UITextContentTypeAddressState"] = UITextContentTypeAddressState;
	p = (void*) &UITextContentTypeAddressCityAndState;
	if (p != NULL) context[@"UITextContentTypeAddressCityAndState"] = UITextContentTypeAddressCityAndState;
	p = (void*) &UITextContentTypeSublocality;
	if (p != NULL) context[@"UITextContentTypeSublocality"] = UITextContentTypeSublocality;
	p = (void*) &UITextContentTypeCountryName;
	if (p != NULL) context[@"UITextContentTypeCountryName"] = UITextContentTypeCountryName;
	p = (void*) &UITextContentTypePostalCode;
	if (p != NULL) context[@"UITextContentTypePostalCode"] = UITextContentTypePostalCode;
	p = (void*) &UITextContentTypeTelephoneNumber;
	if (p != NULL) context[@"UITextContentTypeTelephoneNumber"] = UITextContentTypeTelephoneNumber;
	p = (void*) &UITextContentTypeEmailAddress;
	if (p != NULL) context[@"UITextContentTypeEmailAddress"] = UITextContentTypeEmailAddress;
	p = (void*) &UITextContentTypeURL;
	if (p != NULL) context[@"UITextContentTypeURL"] = UITextContentTypeURL;
	p = (void*) &UITextContentTypeCreditCardNumber;
	if (p != NULL) context[@"UITextContentTypeCreditCardNumber"] = UITextContentTypeCreditCardNumber;
	p = (void*) &UITextContentTypeUsername;
	if (p != NULL) context[@"UITextContentTypeUsername"] = UITextContentTypeUsername;
	p = (void*) &UITextContentTypePassword;
	if (p != NULL) context[@"UITextContentTypePassword"] = UITextContentTypePassword;
	p = (void*) &UITextContentTypeNewPassword;
	if (p != NULL) context[@"UITextContentTypeNewPassword"] = UITextContentTypeNewPassword;
	p = (void*) &UITextContentTypeOneTimeCode;
	if (p != NULL) context[@"UITextContentTypeOneTimeCode"] = UITextContentTypeOneTimeCode;
	p = (void*) &UITextContentTypeShipmentTrackingNumber;
	if (p != NULL) context[@"UITextContentTypeShipmentTrackingNumber"] = UITextContentTypeShipmentTrackingNumber;
	p = (void*) &UITextContentTypeFlightNumber;
	if (p != NULL) context[@"UITextContentTypeFlightNumber"] = UITextContentTypeFlightNumber;
	p = (void*) &UITextContentTypeDateTime;
	if (p != NULL) context[@"UITextContentTypeDateTime"] = UITextContentTypeDateTime;
	p = (void*) &UITextContentTypeBirthdate;
	if (p != NULL) context[@"UITextContentTypeBirthdate"] = UITextContentTypeBirthdate;
	p = (void*) &UITextContentTypeBirthdateDay;
	if (p != NULL) context[@"UITextContentTypeBirthdateDay"] = UITextContentTypeBirthdateDay;
	p = (void*) &UITextContentTypeBirthdateMonth;
	if (p != NULL) context[@"UITextContentTypeBirthdateMonth"] = UITextContentTypeBirthdateMonth;
	p = (void*) &UITextContentTypeBirthdateYear;
	if (p != NULL) context[@"UITextContentTypeBirthdateYear"] = UITextContentTypeBirthdateYear;
	p = (void*) &UITextContentTypeCreditCardSecurityCode;
	if (p != NULL) context[@"UITextContentTypeCreditCardSecurityCode"] = UITextContentTypeCreditCardSecurityCode;
	p = (void*) &UITextContentTypeCreditCardName;
	if (p != NULL) context[@"UITextContentTypeCreditCardName"] = UITextContentTypeCreditCardName;
	p = (void*) &UITextContentTypeCreditCardGivenName;
	if (p != NULL) context[@"UITextContentTypeCreditCardGivenName"] = UITextContentTypeCreditCardGivenName;
	p = (void*) &UITextContentTypeCreditCardMiddleName;
	if (p != NULL) context[@"UITextContentTypeCreditCardMiddleName"] = UITextContentTypeCreditCardMiddleName;
	p = (void*) &UITextContentTypeCreditCardFamilyName;
	if (p != NULL) context[@"UITextContentTypeCreditCardFamilyName"] = UITextContentTypeCreditCardFamilyName;
	p = (void*) &UITextContentTypeCreditCardExpiration;
	if (p != NULL) context[@"UITextContentTypeCreditCardExpiration"] = UITextContentTypeCreditCardExpiration;
	p = (void*) &UITextContentTypeCreditCardExpirationMonth;
	if (p != NULL) context[@"UITextContentTypeCreditCardExpirationMonth"] = UITextContentTypeCreditCardExpirationMonth;
	p = (void*) &UITextContentTypeCreditCardExpirationYear;
	if (p != NULL) context[@"UITextContentTypeCreditCardExpirationYear"] = UITextContentTypeCreditCardExpirationYear;
	p = (void*) &UITextContentTypeCreditCardType;
	if (p != NULL) context[@"UITextContentTypeCreditCardType"] = UITextContentTypeCreditCardType;
	p = (void*) &UITextContentTypeCellularEID;
	if (p != NULL) context[@"UITextContentTypeCellularEID"] = UITextContentTypeCellularEID;
	p = (void*) &UITextContentTypeCellularIMEI;
	if (p != NULL) context[@"UITextContentTypeCellularIMEI"] = UITextContentTypeCellularIMEI;
}
void UIKit_UITextInputTraitsProtocols()
{
	(void)@protocol(UITextInputTraits);
}
void load_UIKit_UITextInputTraits_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
