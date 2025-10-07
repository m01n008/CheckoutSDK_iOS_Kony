#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextLayoutManager (Exports)
-(id) jsinit
{
	id resultVal__;
	resultVal__ = [[self init] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(id) jsenumerateTextLayoutFragmentsFromLocation: (id) location options: (NSTextLayoutFragmentEnumerationOptions) options usingBlock: (JSValue *) block 
{
	BOOL (^ block_)(NSTextLayoutFragment * ) = nil;
	if (!block.isUndefined) {
		block_ = ^BOOL(NSTextLayoutFragment * arg0) {
			JSContext* __jsContext = block.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, block, self, parameters);
			return [result toBool];
		};
	}
	id resultVal__;
	resultVal__ = [self enumerateTextLayoutFragmentsFromLocation: location options: options usingBlock: block_ ];
	return resultVal__;
}
-(void) jsenumerateRenderingAttributesFromLocation: (id) location reverse: (BOOL) reverse usingBlock: (JSValue *) block 
{
	BOOL (^ block_)(NSTextLayoutManager * , NSDictionary  * , NSTextRange * ) = nil;
	if (!block.isUndefined) {
		block_ = ^BOOL(NSTextLayoutManager * arg0, NSDictionary * arg1, NSTextRange * arg2) {
			JSContext* __jsContext = block.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg2 ? [JSValue valueWithObject: arg2 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, block, self, parameters);
			return [result toBool];
		};
	}
	[self enumerateRenderingAttributesFromLocation: location reverse: reverse usingBlock: block_ ];
}
-(void) jsenumerateTextSegmentsInRange: (NSTextRange *) textRange type: (NSTextLayoutManagerSegmentType) type options: (NSTextLayoutManagerSegmentOptions) options usingBlock: (JSValue *) block 
{
	BOOL (^ block_)(NSTextRange * , CGRect, CGFloat, NSTextContainer * ) = nil;
	if (!block.isUndefined) {
		block_ = ^BOOL(NSTextRange * arg0, CGRect arg1, CGFloat arg2, NSTextContainer * arg3) {
			JSContext* __jsContext = block.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: [JSValue valueWithRect: arg1 inContext: __jsContext]];
			[parameters addObject: [JSValue valueWithObject: @(arg2) inContext: __jsContext]];
			[parameters addObject: (arg3 ? [JSValue valueWithObject: arg3 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, block, self, parameters);
			return [result toBool];
		};
	}
	[self enumerateTextSegmentsInRange: textRange type: type options: options usingBlock: block_ ];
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
-(JSValue *) getJsRenderingAttributesValidator
{
	return [JSValue valueWithObject: self.renderingAttributesValidator inContext: [JSContext currentContext]];
}
-(void) setJsRenderingAttributesValidator: (JSValue *) value
{
	void (^ value_)(NSTextLayoutManager * , NSTextLayoutFragment * ) = nil;
	if (!value.isUndefined) {
		value_ = ^void(NSTextLayoutManager * arg0, NSTextLayoutFragment * arg1) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			[parameters addObject: (arg1 ? [JSValue valueWithObject: arg1 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, value, self, parameters);
		};
	}
	self.renderingAttributesValidator = value_;
}
-(JSValue *) getJsSuperclass
{
	return [JSValue valueWithObject: self.superclass inContext: [JSContext currentContext]];
}
@end
static void addProtocols()
{
	class_addProtocol([NSTextLayoutManager class], @protocol(NSTextLayoutManagerInstanceExports));
	class_addProtocol([NSTextLayoutManager class], @protocol(NSTextLayoutManagerClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"NSTextLayoutManagerSegmentTypeStandard"] = @0L;
	context[@"NSTextLayoutManagerSegmentTypeSelection"] = @1L;
	context[@"NSTextLayoutManagerSegmentTypeHighlight"] = @2L;


	context[@"NSTextLayoutManagerSegmentOptionsNone"] = @0UL;
	context[@"NSTextLayoutManagerSegmentOptionsRangeNotRequired"] = @1UL;
	context[@"NSTextLayoutManagerSegmentOptionsMiddleFragmentsExcluded"] = @2UL;
	context[@"NSTextLayoutManagerSegmentOptionsHeadSegmentExtended"] = @4UL;
	context[@"NSTextLayoutManagerSegmentOptionsTailSegmentExtended"] = @8UL;
	context[@"NSTextLayoutManagerSegmentOptionsUpstreamAffinity"] = @16UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void UIKit_NSTextLayoutManagerProtocols()
{
	(void)@protocol(NSTextLayoutManagerDelegate);
}
void load_UIKit_NSTextLayoutManager_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
