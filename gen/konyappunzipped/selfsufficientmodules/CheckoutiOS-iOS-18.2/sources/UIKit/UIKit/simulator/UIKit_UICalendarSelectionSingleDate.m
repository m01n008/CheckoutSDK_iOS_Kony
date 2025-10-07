#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UICalendarSelectionSingleDate (Exports)
-(id) jsinitWithDelegate: (id) delegate 
{
	id resultVal__;
	resultVal__ = [[self initWithDelegate: delegate ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UICalendarSelectionSingleDate class], @protocol(UICalendarSelectionSingleDateInstanceExports));
	class_addProtocol([UICalendarSelectionSingleDate class], @protocol(UICalendarSelectionSingleDateClassExports));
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
}
void UIKit_UICalendarSelectionSingleDateProtocols()
{
	(void)@protocol(UICalendarSelectionSingleDateDelegate);
}
void load_UIKit_UICalendarSelectionSingleDate_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
