#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIPresentationController (Exports)
-(id) jsinitWithPresentedViewController: (UIViewController *) presentedViewController presentingViewController: (UIViewController *) presentingViewController 
{
	id resultVal__;
	resultVal__ = [[self initWithPresentedViewController: presentedViewController presentingViewController: presentingViewController ] autorelease];
	return resultVal__;
}
-(id) jsperformSelector: (NSString *) aSelector 
{
	SEL aSelector_ = NSSelectorFromString(aSelector);
	id resultVal__;
	resultVal__ = [self performSelector: aSelector_ ];
	return resultVal__;
}
-(id) jsperformSelector: (NSString *) aSelector withObject: (id) object 
{
	SEL aSelector_ = NSSelectorFromString(aSelector);
	id resultVal__;
	resultVal__ = [self performSelector: aSelector_ withObject: object ];
	return resultVal__;
}
-(id) jsperformSelector: (NSString *) aSelector withObject: (id) object1 withObject: (id) object2 
{
	SEL aSelector_ = NSSelectorFromString(aSelector);
	id resultVal__;
	resultVal__ = [self performSelector: aSelector_ withObject: object1 withObject: object2 ];
	return resultVal__;
}
-(BOOL) jsisKindOfClass: (JSValue *) aClass 
{
	Class aClass_ = objc_getClass([[aClass[@"className"] toString] cStringUsingEncoding: NSUTF8StringEncoding]);
	BOOL resultVal__;
	resultVal__ = [self isKindOfClass: aClass_ ];
	return resultVal__;
}
-(BOOL) jsisMemberOfClass: (JSValue *) aClass 
{
	Class aClass_ = objc_getClass([[aClass[@"className"] toString] cStringUsingEncoding: NSUTF8StringEncoding]);
	BOOL resultVal__;
	resultVal__ = [self isMemberOfClass: aClass_ ];
	return resultVal__;
}
-(BOOL) jsrespondsToSelector: (NSString *) aSelector 
{
	SEL aSelector_ = NSSelectorFromString(aSelector);
	BOOL resultVal__;
	resultVal__ = [self respondsToSelector: aSelector_ ];
	return resultVal__;
}
-(JSValue *) getJsSuperclass
{
	return [JSValue valueWithObject: self.superclass inContext: [JSContext currentContext]];
}
@end
@implementation UIPresentationController (UIPresentationControllerAnonCategoryExports)
-(id) jsregisterForTraitChanges: (NSArray *) traits withHandler: (JSValue *) handler 
{
	void (^ handler_)(__kindof id  , UITraitCollection * ) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void(__kindof id arg0, UITraitCollection * arg1) {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	id resultVal__;
	resultVal__ = [self registerForTraitChanges: traits withHandler: handler_ ];
	return resultVal__;
}
-(id) jsregisterForTraitChanges: (NSArray *) traits withTarget: (id) target action: (NSString *) action 
{
	SEL action_ = NSSelectorFromString(action);
	id resultVal__;
	resultVal__ = [self registerForTraitChanges: traits withTarget: target action: action_ ];
	return resultVal__;
}
-(id) jsregisterForTraitChanges: (NSArray *) traits withAction: (NSString *) action 
{
	SEL action_ = NSSelectorFromString(action);
	id resultVal__;
	resultVal__ = [self registerForTraitChanges: traits withAction: action_ ];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIPresentationController class], @protocol(UIPresentationControllerInstanceExports));
	class_addProtocol([UIPresentationController class], @protocol(UIPresentationControllerClassExports));
	class_addProtocol([UIPresentationController class], @protocol(UIPresentationControllerAnonCategoryInstanceExports));
	class_addProtocol([UIPresentationController class], @protocol(UIPresentationControllerAnonCategoryClassExports));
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
void UIKit_UIPresentationControllerProtocols()
{
	(void)@protocol(UIAdaptivePresentationControllerDelegate);
}
void load_UIKit_UIPresentationController_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
