#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UISheetPresentationControllerDetent (Exports)
+(id) jscustomDetentWithIdentifier: (UISheetPresentationControllerDetentIdentifier) identifier resolver: (JSValue *) resolver 
{
	CGFloat (^ resolver_)(id  ) = nil;
	if (!resolver.isUndefined) {
		resolver_ = ^CGFloat(id arg0) {
			JSContext* __jsContext = resolver.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, resolver, self, parameters);
			return [result toDouble];
		};
	}
	id resultVal__;
	resultVal__ = [self customDetentWithIdentifier: identifier resolver: resolver_ ];
	return resultVal__;
}
@end
@implementation UISheetPresentationController (Exports)
-(void) jsanimateChanges: (JSValue *) changes 
{
	void (^ changes_)(void) = nil;
	if (!changes.isUndefined) {
		changes_ = ^void() {
			JSContext* __jsContext = changes.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, changes, self, parameters);
		};
	}
	[self animateChanges: changes_ ];
}
@end
static void addProtocols()
{
	class_addProtocol([UISheetPresentationControllerDetent class], @protocol(UISheetPresentationControllerDetentInstanceExports));
	class_addProtocol([UISheetPresentationControllerDetent class], @protocol(UISheetPresentationControllerDetentClassExports));
	class_addProtocol([UISheetPresentationController class], @protocol(UISheetPresentationControllerInstanceExports));
	class_addProtocol([UISheetPresentationController class], @protocol(UISheetPresentationControllerClassExports));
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
	p = (void*) &UISheetPresentationControllerDetentIdentifierMedium;
	if (p != NULL) context[@"UISheetPresentationControllerDetentIdentifierMedium"] = UISheetPresentationControllerDetentIdentifierMedium;
	p = (void*) &UISheetPresentationControllerDetentIdentifierLarge;
	if (p != NULL) context[@"UISheetPresentationControllerDetentIdentifierLarge"] = UISheetPresentationControllerDetentIdentifierLarge;
	p = (void*) &UISheetPresentationControllerDetentInactive;
	if (p != NULL) context[@"UISheetPresentationControllerDetentInactive"] = @(UISheetPresentationControllerDetentInactive);
	p = (void*) &UISheetPresentationControllerAutomaticDimension;
	if (p != NULL) context[@"UISheetPresentationControllerAutomaticDimension"] = @(UISheetPresentationControllerAutomaticDimension);
}
void UIKit_UISheetPresentationControllerProtocols()
{
	(void)@protocol(UISheetPresentationControllerDetentResolutionContext);
	(void)@protocol(UISheetPresentationControllerDelegate);
}
void load_UIKit_UISheetPresentationController_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
