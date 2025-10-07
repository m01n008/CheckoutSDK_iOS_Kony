#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSSymbolEffectOptionsRepeatBehavior (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
@implementation NSSymbolEffectOptions (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
@implementation NSSymbolEffect (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
@implementation NSSymbolContentTransition (Exports)
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSSymbolEffectOptionsRepeatBehavior class], @protocol(NSSymbolEffectOptionsRepeatBehaviorInstanceExports));
	class_addProtocol([NSSymbolEffectOptionsRepeatBehavior class], @protocol(NSSymbolEffectOptionsRepeatBehaviorClassExports));
	class_addProtocol([NSSymbolEffectOptions class], @protocol(NSSymbolEffectOptionsInstanceExports));
	class_addProtocol([NSSymbolEffectOptions class], @protocol(NSSymbolEffectOptionsClassExports));
	class_addProtocol([NSSymbolEffect class], @protocol(NSSymbolEffectInstanceExports));
	class_addProtocol([NSSymbolEffect class], @protocol(NSSymbolEffectClassExports));
	class_addProtocol([NSSymbolPulseEffect class], @protocol(NSSymbolPulseEffectInstanceExports));
	class_addProtocol([NSSymbolPulseEffect class], @protocol(NSSymbolPulseEffectClassExports));
	class_addProtocol([NSSymbolBounceEffect class], @protocol(NSSymbolBounceEffectInstanceExports));
	class_addProtocol([NSSymbolBounceEffect class], @protocol(NSSymbolBounceEffectClassExports));
	class_addProtocol([NSSymbolVariableColorEffect class], @protocol(NSSymbolVariableColorEffectInstanceExports));
	class_addProtocol([NSSymbolVariableColorEffect class], @protocol(NSSymbolVariableColorEffectClassExports));
	class_addProtocol([NSSymbolScaleEffect class], @protocol(NSSymbolScaleEffectInstanceExports));
	class_addProtocol([NSSymbolScaleEffect class], @protocol(NSSymbolScaleEffectClassExports));
	class_addProtocol([NSSymbolAppearEffect class], @protocol(NSSymbolAppearEffectInstanceExports));
	class_addProtocol([NSSymbolAppearEffect class], @protocol(NSSymbolAppearEffectClassExports));
	class_addProtocol([NSSymbolDisappearEffect class], @protocol(NSSymbolDisappearEffectInstanceExports));
	class_addProtocol([NSSymbolDisappearEffect class], @protocol(NSSymbolDisappearEffectClassExports));
	class_addProtocol([NSSymbolWiggleEffect class], @protocol(NSSymbolWiggleEffectInstanceExports));
	class_addProtocol([NSSymbolWiggleEffect class], @protocol(NSSymbolWiggleEffectClassExports));
	class_addProtocol([NSSymbolRotateEffect class], @protocol(NSSymbolRotateEffectInstanceExports));
	class_addProtocol([NSSymbolRotateEffect class], @protocol(NSSymbolRotateEffectClassExports));
	class_addProtocol([NSSymbolBreatheEffect class], @protocol(NSSymbolBreatheEffectInstanceExports));
	class_addProtocol([NSSymbolBreatheEffect class], @protocol(NSSymbolBreatheEffectClassExports));
	class_addProtocol([NSSymbolContentTransition class], @protocol(NSSymbolContentTransitionInstanceExports));
	class_addProtocol([NSSymbolContentTransition class], @protocol(NSSymbolContentTransitionClassExports));
	class_addProtocol([NSSymbolMagicReplaceContentTransition class], @protocol(NSSymbolMagicReplaceContentTransitionInstanceExports));
	class_addProtocol([NSSymbolMagicReplaceContentTransition class], @protocol(NSSymbolMagicReplaceContentTransitionClassExports));
	class_addProtocol([NSSymbolReplaceContentTransition class], @protocol(NSSymbolReplaceContentTransitionInstanceExports));
	class_addProtocol([NSSymbolReplaceContentTransition class], @protocol(NSSymbolReplaceContentTransitionClassExports));
	class_addProtocol([NSSymbolAutomaticContentTransition class], @protocol(NSSymbolAutomaticContentTransitionInstanceExports));
	class_addProtocol([NSSymbolAutomaticContentTransition class], @protocol(NSSymbolAutomaticContentTransitionClassExports));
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
void load_Symbols_NSSymbolEffect_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
