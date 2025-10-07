#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIWritingToolsCoordinator (Exports)
-(id) jsinitWithDelegate: (id) delegate 
{
	id resultVal__;
	resultVal__ = [[self initWithDelegate: delegate ] autorelease];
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
static void addProtocols()
{
	class_addProtocol([UIWritingToolsCoordinator class], @protocol(UIWritingToolsCoordinatorInstanceExports));
	class_addProtocol([UIWritingToolsCoordinator class], @protocol(UIWritingToolsCoordinatorClassExports));
}
static void registerCFunctions(JSContext* context)
{
	context[@"UIWritingToolsCoordinatorTextAnimationDebugDescription"] = ^NSString *(UIWritingToolsCoordinatorTextAnimation arg0) {
		return UIWritingToolsCoordinatorTextAnimationDebugDescription(arg0);
	};
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIWritingToolsCoordinatorTextUpdateReasonTyping"] = @0L;
	context[@"UIWritingToolsCoordinatorTextUpdateReasonUndoRedo"] = @1L;


	context[@"UIWritingToolsCoordinatorStateInactive"] = @0L;
	context[@"UIWritingToolsCoordinatorStateNoninteractive"] = @1L;
	context[@"UIWritingToolsCoordinatorStateInteractiveResting"] = @2L;
	context[@"UIWritingToolsCoordinatorStateInteractiveStreaming"] = @3L;


	context[@"UIWritingToolsCoordinatorTextReplacementReasonInteractive"] = @0L;
	context[@"UIWritingToolsCoordinatorTextReplacementReasonNoninteractive"] = @1L;


	context[@"UIWritingToolsCoordinatorContextScopeUserSelection"] = @0L;
	context[@"UIWritingToolsCoordinatorContextScopeFullDocument"] = @1L;
	context[@"UIWritingToolsCoordinatorContextScopeVisibleArea"] = @2L;


	context[@"UIWritingToolsCoordinatorTextAnimationAnticipate"] = @0L;
	context[@"UIWritingToolsCoordinatorTextAnimationRemove"] = @1L;
	context[@"UIWritingToolsCoordinatorTextAnimationInsert"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void UIKit_UIWritingToolsCoordinatorProtocols()
{
	(void)@protocol(UIWritingToolsCoordinatorDelegate);
}
void load_UIKit_UIWritingToolsCoordinator_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
