#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIButtonConfiguration (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(JSValue *) getJsImageColorTransformer
{
	return [JSValue valueWithObject: self.imageColorTransformer inContext: [JSContext currentContext]];
}
-(void) setJsImageColorTransformer: (JSValue *) value
{
	UIColor *  (^ value_)(UIColor * ) = nil;
	if (!value.isUndefined) {
		value_ = ^UIColor *(UIColor * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.imageColorTransformer = value_;
}
-(JSValue *) getJsActivityIndicatorColorTransformer
{
	return [JSValue valueWithObject: self.activityIndicatorColorTransformer inContext: [JSContext currentContext]];
}
-(void) setJsActivityIndicatorColorTransformer: (JSValue *) value
{
	UIColor *  (^ value_)(UIColor * ) = nil;
	if (!value.isUndefined) {
		value_ = ^UIColor *(UIColor * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.activityIndicatorColorTransformer = value_;
}
-(JSValue *) getJsTitleTextAttributesTransformer
{
	return [JSValue valueWithObject: self.titleTextAttributesTransformer inContext: [JSContext currentContext]];
}
-(void) setJsTitleTextAttributesTransformer: (JSValue *) value
{
	NSDictionary  *  (^ value_)(NSDictionary  * ) = nil;
	if (!value.isUndefined) {
		value_ = ^NSDictionary *(NSDictionary * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.titleTextAttributesTransformer = value_;
}
-(JSValue *) getJsSubtitleTextAttributesTransformer
{
	return [JSValue valueWithObject: self.subtitleTextAttributesTransformer inContext: [JSContext currentContext]];
}
-(void) setJsSubtitleTextAttributesTransformer: (JSValue *) value
{
	NSDictionary  *  (^ value_)(NSDictionary  * ) = nil;
	if (!value.isUndefined) {
		value_ = ^NSDictionary *(NSDictionary * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.subtitleTextAttributesTransformer = value_;
}
-(JSValue *) getJsIndicatorColorTransformer
{
	return [JSValue valueWithObject: self.indicatorColorTransformer inContext: [JSContext currentContext]];
}
-(void) setJsIndicatorColorTransformer: (JSValue *) value
{
	UIColor *  (^ value_)(UIColor * ) = nil;
	if (!value.isUndefined) {
		value_ = ^UIColor *(UIColor * arg0) {
			JSContext* __jsContext = value.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, value, self, parameters);
			return [result toObject];
		};
	}
	self.indicatorColorTransformer = value_;
}
@end
static void addProtocols()
{
	class_addProtocol([UIButtonConfiguration class], @protocol(UIButtonConfigurationInstanceExports));
	class_addProtocol([UIButtonConfiguration class], @protocol(UIButtonConfigurationClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"UIButtonConfigurationSizeMedium"] = @0L;
	context[@"UIButtonConfigurationSizeSmall"] = @1L;
	context[@"UIButtonConfigurationSizeMini"] = @2L;
	context[@"UIButtonConfigurationSizeLarge"] = @3L;


	context[@"UIButtonConfigurationTitleAlignmentAutomatic"] = @0L;
	context[@"UIButtonConfigurationTitleAlignmentLeading"] = @1L;
	context[@"UIButtonConfigurationTitleAlignmentCenter"] = @2L;
	context[@"UIButtonConfigurationTitleAlignmentTrailing"] = @3L;


	context[@"UIButtonConfigurationCornerStyleFixed"] = @-1L;
	context[@"UIButtonConfigurationCornerStyleDynamic"] = @0L;
	context[@"UIButtonConfigurationCornerStyleSmall"] = @1L;
	context[@"UIButtonConfigurationCornerStyleMedium"] = @2L;
	context[@"UIButtonConfigurationCornerStyleLarge"] = @3L;
	context[@"UIButtonConfigurationCornerStyleCapsule"] = @4L;


	context[@"UIButtonConfigurationMacIdiomStyleAutomatic"] = @0L;
	context[@"UIButtonConfigurationMacIdiomStyleBordered"] = @1L;
	context[@"UIButtonConfigurationMacIdiomStyleBorderless"] = @2L;
	context[@"UIButtonConfigurationMacIdiomStyleBorderlessTinted"] = @3L;


	context[@"UIButtonConfigurationIndicatorAutomatic"] = @0L;
	context[@"UIButtonConfigurationIndicatorNone"] = @1L;
	context[@"UIButtonConfigurationIndicatorPopup"] = @2L;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_UIButtonConfiguration_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
