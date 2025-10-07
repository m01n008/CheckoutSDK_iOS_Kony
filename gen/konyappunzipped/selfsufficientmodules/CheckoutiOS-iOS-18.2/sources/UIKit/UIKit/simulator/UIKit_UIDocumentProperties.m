#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIDocumentProperties (Exports)
-(id) jsinitWithURL: (NSURL *) url 
{
	id resultVal__;
	resultVal__ = [[self initWithURL: url ] autorelease];
	return resultVal__;
}
-(id) jsinitWithMetadata: (LPLinkMetadata *) metadata 
{
	id resultVal__;
	resultVal__ = [[self initWithMetadata: metadata ] autorelease];
	return resultVal__;
}
-(JSValue *) getJsDragItemsProvider
{
	return [JSValue valueWithObject: self.dragItemsProvider inContext: [JSContext currentContext]];
}
-(void) setJsDragItemsProvider: (JSValue *) value
{
	NSArray  *  (^ value_)(id  ) = nil;
	if (!value.isUndefined) {
		value_ = ^NSArray *(id arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.dragItemsProvider = value_;
}
-(JSValue *) getJsActivityViewControllerProvider
{
	return [JSValue valueWithObject: self.activityViewControllerProvider inContext: [JSContext currentContext]];
}
-(void) setJsActivityViewControllerProvider: (JSValue *) value
{
	UIActivityViewController *  (^ value_)(void) = nil;
	if (!value.isUndefined) {
		value_ = ^UIActivityViewController *() {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.activityViewControllerProvider = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([UIDocumentProperties class], @protocol(UIDocumentPropertiesInstanceExports));
	class_addProtocol([UIDocumentProperties class], @protocol(UIDocumentPropertiesClassExports));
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
void load_UIKit_UIDocumentProperties_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
