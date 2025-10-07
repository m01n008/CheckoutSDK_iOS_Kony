#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UISearchSuggestionItem (Exports)
-(id) jsinitWithLocalizedSuggestion: (NSString *) suggestion 
{
	id resultVal__;
	resultVal__ = [[self initWithLocalizedSuggestion: suggestion ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocalizedSuggestion: (NSString *) suggestion localizedDescription: (NSString *) description 
{
	id resultVal__;
	resultVal__ = [[self initWithLocalizedSuggestion: suggestion localizedDescription: description ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocalizedSuggestion: (NSString *) suggestion localizedDescription: (NSString *) description iconImage: (UIImage *) iconImage 
{
	id resultVal__;
	resultVal__ = [[self initWithLocalizedSuggestion: suggestion localizedDescription: description iconImage: iconImage ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion 
{
	id resultVal__;
	resultVal__ = [[self initWithLocalizedAttributedSuggestion: suggestion ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion localizedDescription: (NSString *) description 
{
	id resultVal__;
	resultVal__ = [[self initWithLocalizedAttributedSuggestion: suggestion localizedDescription: description ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocalizedAttributedSuggestion: (NSAttributedString *) suggestion localizedDescription: (NSString *) description iconImage: (UIImage *) iconImage 
{
	id resultVal__;
	resultVal__ = [[self initWithLocalizedAttributedSuggestion: suggestion localizedDescription: description iconImage: iconImage ] autorelease];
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
	class_addProtocol([UISearchSuggestionItem class], @protocol(UISearchSuggestionItemInstanceExports));
	class_addProtocol([UISearchSuggestionItem class], @protocol(UISearchSuggestionItemClassExports));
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
void UIKit_UISearchSuggestionProtocols()
{
	(void)@protocol(UISearchSuggestion);
}
void load_UIKit_UISearchSuggestion_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
