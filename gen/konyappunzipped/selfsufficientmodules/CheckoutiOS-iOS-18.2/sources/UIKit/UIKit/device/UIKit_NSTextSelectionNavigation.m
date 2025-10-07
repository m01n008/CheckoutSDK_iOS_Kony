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

	context[@"NSTextSelectionNavigationDirectionForward"] = @0;
	context[@"NSTextSelectionNavigationDirectionBackward"] = @1;
	context[@"NSTextSelectionNavigationDirectionRight"] = @2;
	context[@"NSTextSelectionNavigationDirectionLeft"] = @3;
	context[@"NSTextSelectionNavigationDirectionUp"] = @4;
	context[@"NSTextSelectionNavigationDirectionDown"] = @5;


	context[@"NSTextSelectionNavigationDestinationCharacter"] = @0;
	context[@"NSTextSelectionNavigationDestinationWord"] = @1;
	context[@"NSTextSelectionNavigationDestinationLine"] = @2;
	context[@"NSTextSelectionNavigationDestinationSentence"] = @3;
	context[@"NSTextSelectionNavigationDestinationParagraph"] = @4;
	context[@"NSTextSelectionNavigationDestinationContainer"] = @5;
	context[@"NSTextSelectionNavigationDestinationDocument"] = @6;


	context[@"NSTextSelectionNavigationModifierExtend"] = @1U;
	context[@"NSTextSelectionNavigationModifierVisual"] = @2U;
	context[@"NSTextSelectionNavigationModifierMultiple"] = @4U;


	context[@"NSTextSelectionNavigationWritingDirectionLeftToRight"] = @0;
	context[@"NSTextSelectionNavigationWritingDirectionRightToLeft"] = @1;


	context[@"NSTextSelectionNavigationLayoutOrientationHorizontal"] = @0;
	context[@"NSTextSelectionNavigationLayoutOrientationVertical"] = @1;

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
