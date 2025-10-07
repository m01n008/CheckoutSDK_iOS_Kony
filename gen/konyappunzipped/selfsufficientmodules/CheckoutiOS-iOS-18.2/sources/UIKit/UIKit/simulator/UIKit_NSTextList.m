#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextList (Exports)
-(id) jsinitWithMarkerFormat: (NSTextListMarkerFormat) markerFormat options: (NSTextListOptions) options startingItemNumber: (NSInteger) startingItemNumber 
{
	id resultVal__;
	resultVal__ = [[self initWithMarkerFormat: markerFormat options: options startingItemNumber: startingItemNumber ] autorelease];
	return resultVal__;
}
-(id) jsinitWithMarkerFormat: (NSTextListMarkerFormat) markerFormat options: (NSUInteger) options 
{
	id resultVal__;
	resultVal__ = [[self initWithMarkerFormat: markerFormat options: options ] autorelease];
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
	class_addProtocol([NSTextList class], @protocol(NSTextListInstanceExports));
	class_addProtocol([NSTextList class], @protocol(NSTextListClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"NSTextListPrependEnclosingMarker"] = @1UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &NSTextListMarkerBox;
	if (p != NULL) context[@"NSTextListMarkerBox"] = NSTextListMarkerBox;
	p = (void*) &NSTextListMarkerCheck;
	if (p != NULL) context[@"NSTextListMarkerCheck"] = NSTextListMarkerCheck;
	p = (void*) &NSTextListMarkerCircle;
	if (p != NULL) context[@"NSTextListMarkerCircle"] = NSTextListMarkerCircle;
	p = (void*) &NSTextListMarkerDiamond;
	if (p != NULL) context[@"NSTextListMarkerDiamond"] = NSTextListMarkerDiamond;
	p = (void*) &NSTextListMarkerDisc;
	if (p != NULL) context[@"NSTextListMarkerDisc"] = NSTextListMarkerDisc;
	p = (void*) &NSTextListMarkerHyphen;
	if (p != NULL) context[@"NSTextListMarkerHyphen"] = NSTextListMarkerHyphen;
	p = (void*) &NSTextListMarkerSquare;
	if (p != NULL) context[@"NSTextListMarkerSquare"] = NSTextListMarkerSquare;
	p = (void*) &NSTextListMarkerLowercaseHexadecimal;
	if (p != NULL) context[@"NSTextListMarkerLowercaseHexadecimal"] = NSTextListMarkerLowercaseHexadecimal;
	p = (void*) &NSTextListMarkerUppercaseHexadecimal;
	if (p != NULL) context[@"NSTextListMarkerUppercaseHexadecimal"] = NSTextListMarkerUppercaseHexadecimal;
	p = (void*) &NSTextListMarkerOctal;
	if (p != NULL) context[@"NSTextListMarkerOctal"] = NSTextListMarkerOctal;
	p = (void*) &NSTextListMarkerLowercaseAlpha;
	if (p != NULL) context[@"NSTextListMarkerLowercaseAlpha"] = NSTextListMarkerLowercaseAlpha;
	p = (void*) &NSTextListMarkerUppercaseAlpha;
	if (p != NULL) context[@"NSTextListMarkerUppercaseAlpha"] = NSTextListMarkerUppercaseAlpha;
	p = (void*) &NSTextListMarkerLowercaseLatin;
	if (p != NULL) context[@"NSTextListMarkerLowercaseLatin"] = NSTextListMarkerLowercaseLatin;
	p = (void*) &NSTextListMarkerUppercaseLatin;
	if (p != NULL) context[@"NSTextListMarkerUppercaseLatin"] = NSTextListMarkerUppercaseLatin;
	p = (void*) &NSTextListMarkerLowercaseRoman;
	if (p != NULL) context[@"NSTextListMarkerLowercaseRoman"] = NSTextListMarkerLowercaseRoman;
	p = (void*) &NSTextListMarkerUppercaseRoman;
	if (p != NULL) context[@"NSTextListMarkerUppercaseRoman"] = NSTextListMarkerUppercaseRoman;
	p = (void*) &NSTextListMarkerDecimal;
	if (p != NULL) context[@"NSTextListMarkerDecimal"] = NSTextListMarkerDecimal;
}
void load_UIKit_NSTextList_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
