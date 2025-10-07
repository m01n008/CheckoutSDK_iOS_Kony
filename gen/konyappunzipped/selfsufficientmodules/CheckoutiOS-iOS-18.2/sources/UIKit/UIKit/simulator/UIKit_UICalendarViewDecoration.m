#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UICalendarViewDecoration (Exports)
-(id) jsinit
{
	id resultVal__;
	resultVal__ = [[self init] autorelease];
	return resultVal__;
}
-(id) jsinitWithImage: (UIImage *) image color: (UIColor *) color size: (UICalendarViewDecorationSize) size 
{
	id resultVal__;
	resultVal__ = [[self initWithImage: image color: color size: size ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCustomViewProvider: (JSValue *) customViewProvider 
{
	UIView *  (^ customViewProvider_)(void) = nil;
	if (!customViewProvider.isUndefined) {
		customViewProvider_ = ^UIView *() {
			JSContext* __jsContext = customViewProvider.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, customViewProvider, self, parameters);
			return [result toObject];
		};
	}
	id resultVal__;
	resultVal__ = [[self initWithCustomViewProvider: customViewProvider_ ] autorelease];
	return resultVal__;
}
+(id) jsdecorationWithCustomViewProvider: (JSValue *) customViewProvider 
{
	UIView *  (^ customViewProvider_)(void) = nil;
	if (!customViewProvider.isUndefined) {
		customViewProvider_ = ^UIView *() {
			JSContext* __jsContext = customViewProvider.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, customViewProvider, self, parameters);
			return [result toObject];
		};
	}
	id resultVal__;
	resultVal__ = [self decorationWithCustomViewProvider: customViewProvider_ ];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UICalendarViewDecoration class], @protocol(UICalendarViewDecorationInstanceExports));
	class_addProtocol([UICalendarViewDecoration class], @protocol(UICalendarViewDecorationClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UICalendarViewDecorationSizeSmall"] = @0L;
	context[@"UICalendarViewDecorationSizeMedium"] = @1L;
	context[@"UICalendarViewDecorationSizeLarge"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UICalendarViewDecoration_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
