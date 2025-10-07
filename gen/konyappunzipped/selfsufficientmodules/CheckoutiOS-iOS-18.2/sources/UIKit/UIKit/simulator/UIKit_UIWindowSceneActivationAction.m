#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIWindowSceneActivationAction (Exports)
+(id) jsactionWithIdentifier: (UIActionIdentifier) identifier alternateAction: (UIAction *) alternateAction configurationProvider: (JSValue *) configurationProvider 
{
	UIWindowSceneActivationConfiguration *  (^ configurationProvider_)(__kindof UIWindowSceneActivationAction * ) = nil;
	if (!configurationProvider.isUndefined) {
		configurationProvider_ = ^UIWindowSceneActivationConfiguration *(__kindof UIWindowSceneActivationAction * arg0) {
			JSContext* __jsContext = configurationProvider.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			JSValue* result = callJSFunction(__jsContext, configurationProvider, self, parameters);
			return [result toObject];
		};
	}
	id resultVal__;
	resultVal__ = [self actionWithIdentifier: identifier alternateAction: alternateAction configurationProvider: configurationProvider_ ];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([UIWindowSceneActivationAction class], @protocol(UIWindowSceneActivationActionInstanceExports));
	class_addProtocol([UIWindowSceneActivationAction class], @protocol(UIWindowSceneActivationActionClassExports));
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
void load_UIKit_UIWindowSceneActivationAction_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
