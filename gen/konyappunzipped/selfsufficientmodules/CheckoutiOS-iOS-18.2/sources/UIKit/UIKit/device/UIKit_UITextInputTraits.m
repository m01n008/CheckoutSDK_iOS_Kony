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

	context[@"UITextAutocapitalizationTypeNone"] = @0;
	context[@"UITextAutocapitalizationTypeWords"] = @1;
	context[@"UITextAutocapitalizationTypeSentences"] = @2;
	context[@"UITextAutocapitalizationTypeAllCharacters"] = @3;


	context[@"UITextAutocorrectionTypeDefault"] = @0;
	context[@"UITextAutocorrectionTypeNo"] = @1;
	context[@"UITextAutocorrectionTypeYes"] = @2;


	context[@"UITextSpellCheckingTypeDefault"] = @0;
	context[@"UITextSpellCheckingTypeNo"] = @1;
	context[@"UITextSpellCheckingTypeYes"] = @2;


	context[@"UITextSmartQuotesTypeDefault"] = @0;
	context[@"UITextSmartQuotesTypeNo"] = @1;
	context[@"UITextSmartQuotesTypeYes"] = @2;


	context[@"UITextSmartDashesTypeDefault"] = @0;
	context[@"UITextSmartDashesTypeNo"] = @1;
	context[@"UITextSmartDashesTypeYes"] = @2;


	context[@"UITextSmartInsertDeleteTypeDefault"] = @0;
	context[@"UITextSmartInsertDeleteTypeNo"] = @1;
	context[@"UITextSmartInsertDeleteTypeYes"] = @2;


	context[@"UITextInlinePredictionTypeDefault"] = @0;
	context[@"UITextInlinePredictionTypeNo"] = @1;
	context[@"UITextInlinePredictionTypeYes"] = @2;


	context[@"UITextMathExpressionCompletionTypeDefault"] = @0;
	context[@"UITextMathExpressionCompletionTypeNo"] = @1;
	context[@"UITextMathExpressionCompletionTypeYes"] = @2;


	context[@"UIKeyboardTypeDefault"] = @0;
	context[@"UIKeyboardTypeASCIICapable"] = @1;
	context[@"UIKeyboardTypeNumbersAndPunctuation"] = @2;
	context[@"UIKeyboardTypeURL"] = @3;
	context[@"UIKeyboardTypeNumberPad"] = @4;
	context[@"UIKeyboardTypePhonePad"] = @5;
	context[@"UIKeyboardTypeNamePhonePad"] = @6;
	context[@"UIKeyboardTypeEmailAddress"] = @7;
	context[@"UIKeyboardTypeDecimalPad"] = @8;
	context[@"UIKeyboardTypeTwitter"] = @9;
	context[@"UIKeyboardTypeWebSearch"] = @10;
	context[@"UIKeyboardTypeASCIICapableNumberPad"] = @11;
	context[@"UIKeyboardTypeAlphabet"] = @1;


	context[@"UIKeyboardAppearanceDefault"] = @0;
	context[@"UIKeyboardAppearanceDark"] = @1;
	context[@"UIKeyboardAppearanceLight"] = @2;
	context[@"UIKeyboardAppearanceAlert"] = @1;


	context[@"UIReturnKeyDefault"] = @0;
	context[@"UIReturnKeyGo"] = @1;
	context[@"UIReturnKeyGoogle"] = @2;
	context[@"UIReturnKeyJoin"] = @3;
	context[@"UIReturnKeyNext"] = @4;
	context[@"UIReturnKeyRoute"] = @5;
	context[@"UIReturnKeySearch"] = @6;
	context[@"UIReturnKeySend"] = @7;
	context[@"UIReturnKeyYahoo"] = @8;
	context[@"UIReturnKeyDone"] = @9;
	context[@"UIReturnKeyEmergencyCall"] = @10;
	context[@"UIReturnKeyContinue"] = @11;


	context[@"UIWritingToolsBehaviorNone"] = @-1;
	context[@"UIWritingToolsBehaviorDefault"] = @0;
	context[@"UIWritingToolsBehaviorComplete"] = @1;
	context[@"UIWritingToolsBehaviorLimited"] = @2;


	context[@"UIWritingToolsResultDefault"] = @0U;
	context[@"UIWritingToolsResultPlainText"] = @1U;
	context[@"UIWritingToolsResultRichText"] = @2U;
	context[@"UIWritingToolsResultList"] = @4U;
	context[@"UIWritingToolsResultTable"] = @8U;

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
