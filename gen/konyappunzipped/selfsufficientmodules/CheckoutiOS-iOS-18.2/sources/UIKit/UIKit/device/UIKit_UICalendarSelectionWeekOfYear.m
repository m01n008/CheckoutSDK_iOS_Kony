#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UICalendarSelectionWeekOfYear (Exports)
-(id) jsinitWithDelegate: (id) delegate 
{
	id resultVal__;
	resultVal__ = [[self initWithDelegate: delegate ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UICalendarSelectionWeekOfYear class], @protocol(UICalendarSelectionWeekOfYearInstanceExports));
	class_addProtocol([UICalendarSelectionWeekOfYear class], @protocol(UICalendarSelectionWeekOfYearClassExports));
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
void UIKit_UICalendarSelectionWeekOfYearProtocols()
{
	(void)@protocol(UICalendarSelectionWeekOfYearDelegate);
}
void load_UIKit_UICalendarSelectionWeekOfYear_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
