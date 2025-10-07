#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIUpdateLink (Exports)
-(void) jsaddActionToPhase: (UIUpdateActionPhase *) phase handler: (JSValue *) handler 
{
	void (^ handler_)(UIUpdateLink * , UIUpdateInfo * ) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void(UIUpdateLink * arg0, UIUpdateInfo * arg1) {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	[self addActionToPhase: phase handler: handler_ ];
}
-(void) jsaddActionToPhase: (UIUpdateActionPhase *) phase target: (id) target selector: (NSString *) selector 
{
	SEL selector_ = NSSelectorFromString(selector);
	[self addActionToPhase: phase target: target selector: selector_ ];
}
@end
@implementation UIUpdateLink (UIUpdateLinkConvenienceCategoryExports)
-(void) jsaddActionWithHandler: (JSValue *) handler 
{
	void (^ handler_)(UIUpdateLink * , UIUpdateInfo * ) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void(UIUpdateLink * arg0, UIUpdateInfo * arg1) {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	[self addActionWithHandler: handler_ ];
}
-(void) jsaddActionWithTarget: (id) target selector: (NSString *) selector 
{
	SEL selector_ = NSSelectorFromString(selector);
	[self addActionWithTarget: target selector: selector_ ];
}
+(UIUpdateLink *) jsupdateLinkForWindowScene: (UIWindowScene *) windowScene actionHandler: (JSValue *) handler 
{
	void (^ handler_)(UIUpdateLink * , UIUpdateInfo * ) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void(UIUpdateLink * arg0, UIUpdateInfo * arg1) {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	UIUpdateLink * resultVal__;
	resultVal__ = [self updateLinkForWindowScene: windowScene actionHandler: handler_ ];
	return resultVal__;
}
+(UIUpdateLink *) jsupdateLinkForWindowScene: (UIWindowScene *) windowScene actionTarget: (id) target selector: (NSString *) selector 
{
	SEL selector_ = NSSelectorFromString(selector);
	UIUpdateLink * resultVal__;
	resultVal__ = [self updateLinkForWindowScene: windowScene actionTarget: target selector: selector_ ];
	return resultVal__;
}
+(UIUpdateLink *) jsupdateLinkForView: (UIView *) view actionHandler: (JSValue *) handler 
{
	void (^ handler_)(UIUpdateLink * , UIUpdateInfo * ) = nil;
	if (!handler.isUndefined) {
		handler_ = ^void(UIUpdateLink * arg0, UIUpdateInfo * arg1) {
			JSContext* __jsContext = handler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, handler, self, parameters);
		};
	}
	UIUpdateLink * resultVal__;
	resultVal__ = [self updateLinkForView: view actionHandler: handler_ ];
	return resultVal__;
}
+(UIUpdateLink *) jsupdateLinkForView: (UIView *) view actionTarget: (id) target selector: (NSString *) selector 
{
	SEL selector_ = NSSelectorFromString(selector);
	UIUpdateLink * resultVal__;
	resultVal__ = [self updateLinkForView: view actionTarget: target selector: selector_ ];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIUpdateLink class], @protocol(UIUpdateLinkInstanceExports));
	class_addProtocol([UIUpdateLink class], @protocol(UIUpdateLinkClassExports));
	class_addProtocol([UIUpdateLink class], @protocol(UIUpdateLinkConvenienceCategoryInstanceExports));
	class_addProtocol([UIUpdateLink class], @protocol(UIUpdateLinkConvenienceCategoryClassExports));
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
void load_UIKit_UIUpdateLink_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
