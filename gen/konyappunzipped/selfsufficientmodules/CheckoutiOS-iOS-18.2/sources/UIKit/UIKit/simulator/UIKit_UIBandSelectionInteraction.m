#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIBandSelectionInteraction (Exports)
-(id) jsinitWithSelectionHandler: (JSValue *) selectionHandler 
{
	void (^ selectionHandler_)(UIBandSelectionInteraction * ) = nil;
	if (!selectionHandler.isUndefined) {
		selectionHandler_ = ^void(UIBandSelectionInteraction * arg0) {
			JSContext* __jsContext = selectionHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, selectionHandler, self, parameters);
		};
	}
	id resultVal__;
	resultVal__ = [[self initWithSelectionHandler: selectionHandler_ ] autorelease];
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
-(JSValue *) getJsShouldBeginHandler
{
	return [JSValue valueWithObject: self.shouldBeginHandler inContext: [JSContext currentContext]];
}
-(void) setJsShouldBeginHandler: (JSValue *) value
{
	BOOL (^ value_)(UIBandSelectionInteraction * , CGPoint) = nil;
	if (!value.isUndefined) {
		value_ = ^BOOL(UIBandSelectionInteraction * arg0, CGPoint arg1) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: [JSValue valueWithPoint: arg1 inContext: __jsContext]];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toBool];
		};
	}
	self.shouldBeginHandler = value_;
}
-(JSValue *) getJsSuperclass
{
	return [JSValue valueWithObject: self.superclass inContext: [JSContext currentContext]];
}
@end
static void addProtocols()
{
	class_addProtocol([UIBandSelectionInteraction class], @protocol(UIBandSelectionInteractionInstanceExports));
	class_addProtocol([UIBandSelectionInteraction class], @protocol(UIBandSelectionInteractionClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIBandSelectionInteractionStatePossible"] = @0L;
	context[@"UIBandSelectionInteractionStateBegan"] = @1L;
	context[@"UIBandSelectionInteractionStateSelecting"] = @2L;
	context[@"UIBandSelectionInteractionStateEnded"] = @3L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIBandSelectionInteraction_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
