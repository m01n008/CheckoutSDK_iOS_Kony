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

	context[@"UIButtonConfigurationSizeMedium"] = @0;
	context[@"UIButtonConfigurationSizeSmall"] = @1;
	context[@"UIButtonConfigurationSizeMini"] = @2;
	context[@"UIButtonConfigurationSizeLarge"] = @3;


	context[@"UIButtonConfigurationTitleAlignmentAutomatic"] = @0;
	context[@"UIButtonConfigurationTitleAlignmentLeading"] = @1;
	context[@"UIButtonConfigurationTitleAlignmentCenter"] = @2;
	context[@"UIButtonConfigurationTitleAlignmentTrailing"] = @3;


	context[@"UIButtonConfigurationCornerStyleFixed"] = @-1;
	context[@"UIButtonConfigurationCornerStyleDynamic"] = @0;
	context[@"UIButtonConfigurationCornerStyleSmall"] = @1;
	context[@"UIButtonConfigurationCornerStyleMedium"] = @2;
	context[@"UIButtonConfigurationCornerStyleLarge"] = @3;
	context[@"UIButtonConfigurationCornerStyleCapsule"] = @4;


	context[@"UIButtonConfigurationMacIdiomStyleAutomatic"] = @0;
	context[@"UIButtonConfigurationMacIdiomStyleBordered"] = @1;
	context[@"UIButtonConfigurationMacIdiomStyleBorderless"] = @2;
	context[@"UIButtonConfigurationMacIdiomStyleBorderlessTinted"] = @3;


	context[@"UIButtonConfigurationIndicatorAutomatic"] = @0;
	context[@"UIButtonConfigurationIndicatorNone"] = @1;
	context[@"UIButtonConfigurationIndicatorPopup"] = @2;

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
