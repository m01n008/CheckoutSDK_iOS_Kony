#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIPointerEffect (Exports)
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
	class_addProtocol([UIPointerStyle class], @protocol(UIPointerStyleInstanceExports));
	class_addProtocol([UIPointerStyle class], @protocol(UIPointerStyleClassExports));
	class_addProtocol([UIPointerEffect class], @protocol(UIPointerEffectInstanceExports));
	class_addProtocol([UIPointerEffect class], @protocol(UIPointerEffectClassExports));
	class_addProtocol([UIPointerHighlightEffect class], @protocol(UIPointerHighlightEffectInstanceExports));
	class_addProtocol([UIPointerHighlightEffect class], @protocol(UIPointerHighlightEffectClassExports));
	class_addProtocol([UIPointerLiftEffect class], @protocol(UIPointerLiftEffectInstanceExports));
	class_addProtocol([UIPointerLiftEffect class], @protocol(UIPointerLiftEffectClassExports));
	class_addProtocol([UIPointerHoverEffect class], @protocol(UIPointerHoverEffectInstanceExports));
	class_addProtocol([UIPointerHoverEffect class], @protocol(UIPointerHoverEffectClassExports));
	class_addProtocol([UIPointerShape class], @protocol(UIPointerShapeInstanceExports));
	class_addProtocol([UIPointerShape class], @protocol(UIPointerShapeClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIPointerEffectTintModeNone"] = @0L;
	context[@"UIPointerEffectTintModeOverlay"] = @1L;
	context[@"UIPointerEffectTintModeUnderlay"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIPointerStyle_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
