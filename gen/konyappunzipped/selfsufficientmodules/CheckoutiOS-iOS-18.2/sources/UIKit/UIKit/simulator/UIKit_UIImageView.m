#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIImageView (Exports)
-(id) jsinitWithImage: (UIImage *) image 
{
	id resultVal__;
	resultVal__ = [[self initWithImage: image ] autorelease];
	return resultVal__;
}
-(id) jsinitWithImage: (UIImage *) image highlightedImage: (UIImage *) highlightedImage 
{
	id resultVal__;
	resultVal__ = [[self initWithImage: image highlightedImage: highlightedImage ] autorelease];
	return resultVal__;
}
@end
@implementation UIImageView (UIImageViewAnonCategoryExports)
-(void) jsaddSymbolEffect: (NSSymbolEffect *) symbolEffect options: (NSSymbolEffectOptions *) options animated: (BOOL) animated completion: (JSValue *) completionHandler 
{
	void (^ completionHandler_)(UISymbolEffectCompletionContext * ) = nil;
	if (!completionHandler.isUndefined) {
		completionHandler_ = ^void(UISymbolEffectCompletionContext * arg0) {
			JSContext* __jsContext = completionHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, completionHandler, self, parameters);
		};
	}
	[self addSymbolEffect: symbolEffect options: options animated: animated completion: completionHandler_ ];
}
-(void) jsremoveSymbolEffectOfType: (NSSymbolEffect *) symbolEffect options: (NSSymbolEffectOptions *) options animated: (BOOL) animated completion: (JSValue *) completionHandler 
{
	void (^ completionHandler_)(UISymbolEffectCompletionContext * ) = nil;
	if (!completionHandler.isUndefined) {
		completionHandler_ = ^void(UISymbolEffectCompletionContext * arg0) {
			JSContext* __jsContext = completionHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, completionHandler, self, parameters);
		};
	}
	[self removeSymbolEffectOfType: symbolEffect options: options animated: animated completion: completionHandler_ ];
}
-(void) jssetSymbolImage: (UIImage *) symbolImage withContentTransition: (NSSymbolContentTransition *) transition options: (NSSymbolEffectOptions *) options completion: (JSValue *) completionHandler 
{
	void (^ completionHandler_)(UISymbolEffectCompletionContext * ) = nil;
	if (!completionHandler.isUndefined) {
		completionHandler_ = ^void(UISymbolEffectCompletionContext * arg0) {
			JSContext* __jsContext = completionHandler.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, completionHandler, self, parameters);
		};
	}
	[self setSymbolImage: symbolImage withContentTransition: transition options: options completion: completionHandler_ ];
}
@end
static void addProtocols()
{
	class_addProtocol([UIImageView class], @protocol(UIImageViewInstanceExports));
	class_addProtocol([UIImageView class], @protocol(UIImageViewClassExports));
	class_addProtocol([UIImageView class], @protocol(UIImageViewAnonCategoryInstanceExports));
	class_addProtocol([UIImageView class], @protocol(UIImageViewAnonCategoryClassExports));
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
void load_UIKit_UIImageView_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
