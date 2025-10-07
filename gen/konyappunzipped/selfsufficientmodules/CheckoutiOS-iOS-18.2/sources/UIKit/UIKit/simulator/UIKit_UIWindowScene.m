#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIWindowScene (Exports)
-(void) jsrequestGeometryUpdateWithPreferences: (UIWindowSceneGeometryPreferences *) geometryPreferences errorHandler: (JSValue *) errorHandler 
{
	void (^ errorHandler_)(NSError * ) = nil;
	if (!errorHandler.isUndefined) {
		errorHandler_ = ^void(NSError * arg0) {
			JSContext* __jsContext = errorHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, errorHandler, self, parameters);
		};
	}
	[self requestGeometryUpdateWithPreferences: geometryPreferences errorHandler: errorHandler_ ];
}
@end
@implementation UIWindowScene (UIWindowSceneAnonCategoryExports)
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
-(JSValue *) getJsSuperclass
{
	return [JSValue valueWithObject: self.superclass inContext: [JSContext currentContext]];
}
@end
static void addProtocols()
{
	class_addProtocol([UIWindowScene class], @protocol(UIWindowSceneInstanceExports));
	class_addProtocol([UIWindowScene class], @protocol(UIWindowSceneClassExports));
	class_addProtocol([UIWindowScene class], @protocol(UIWindowSceneAnonCategoryInstanceExports));
	class_addProtocol([UIWindowScene class], @protocol(UIWindowSceneAnonCategoryClassExports));
	class_addProtocol([UIWindowSceneDestructionRequestOptions class], @protocol(UIWindowSceneDestructionRequestOptionsInstanceExports));
	class_addProtocol([UIWindowSceneDestructionRequestOptions class], @protocol(UIWindowSceneDestructionRequestOptionsClassExports));
	class_addProtocol([UISceneSizeRestrictions class], @protocol(UISceneSizeRestrictionsInstanceExports));
	class_addProtocol([UISceneSizeRestrictions class], @protocol(UISceneSizeRestrictionsClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIWindowSceneDismissalAnimationStandard"] = @1L;
	context[@"UIWindowSceneDismissalAnimationCommit"] = @2L;
	context[@"UIWindowSceneDismissalAnimationDecline"] = @3L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
	p = (void*) &UIWindowSceneSessionRoleApplication;
	if (p != NULL) context[@"UIWindowSceneSessionRoleApplication"] = UIWindowSceneSessionRoleApplication;
	p = (void*) &UIWindowSceneSessionRoleExternalDisplayNonInteractive;
	if (p != NULL) context[@"UIWindowSceneSessionRoleExternalDisplayNonInteractive"] = UIWindowSceneSessionRoleExternalDisplayNonInteractive;
	p = (void*) &UIWindowSceneSessionRoleExternalDisplay;
	if (p != NULL) context[@"UIWindowSceneSessionRoleExternalDisplay"] = UIWindowSceneSessionRoleExternalDisplay;
}
void UIKit_UIWindowSceneProtocols()
{
	(void)@protocol(UIWindowSceneDelegate);
}
void load_UIKit_UIWindowScene_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
