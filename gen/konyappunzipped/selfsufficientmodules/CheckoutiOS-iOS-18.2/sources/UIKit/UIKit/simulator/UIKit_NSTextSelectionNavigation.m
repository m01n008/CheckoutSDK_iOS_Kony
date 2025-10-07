#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextSelectionNavigation (Exports)
-(id) jsinitWithDataSource: (id) dataSource 
{
	id resultVal__;
	resultVal__ = [[self initWithDataSource: dataSource ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSTextSelectionNavigation class], @protocol(NSTextSelectionNavigationInstanceExports));
	class_addProtocol([NSTextSelectionNavigation class], @protocol(NSTextSelectionNavigationClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"NSTextSelectionNavigationDirectionForward"] = @0L;
	context[@"NSTextSelectionNavigationDirectionBackward"] = @1L;
	context[@"NSTextSelectionNavigationDirectionRight"] = @2L;
	context[@"NSTextSelectionNavigationDirectionLeft"] = @3L;
	context[@"NSTextSelectionNavigationDirectionUp"] = @4L;
	context[@"NSTextSelectionNavigationDirectionDown"] = @5L;


	context[@"NSTextSelectionNavigationDestinationCharacter"] = @0L;
	context[@"NSTextSelectionNavigationDestinationWord"] = @1L;
	context[@"NSTextSelectionNavigationDestinationLine"] = @2L;
	context[@"NSTextSelectionNavigationDestinationSentence"] = @3L;
	context[@"NSTextSelectionNavigationDestinationParagraph"] = @4L;
	context[@"NSTextSelectionNavigationDestinationContainer"] = @5L;
	context[@"NSTextSelectionNavigationDestinationDocument"] = @6L;


	context[@"NSTextSelectionNavigationModifierExtend"] = @1UL;
	context[@"NSTextSelectionNavigationModifierVisual"] = @2UL;
	context[@"NSTextSelectionNavigationModifierMultiple"] = @4UL;


	context[@"NSTextSelectionNavigationWritingDirectionLeftToRight"] = @0L;
	context[@"NSTextSelectionNavigationWritingDirectionRightToLeft"] = @1L;


	context[@"NSTextSelectionNavigationLayoutOrientationHorizontal"] = @0L;
	context[@"NSTextSelectionNavigationLayoutOrientationVertical"] = @1L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void UIKit_NSTextSelectionNavigationProtocols()
{
	(void)@protocol(NSTextSelectionDataSource);
}
void load_UIKit_NSTextSelectionNavigation_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
