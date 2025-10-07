#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UITextCursorDropPositionAnimator (Exports)
-(id) jsinitWithTextCursorView: (UIView *) cursorView textInput: (UIView *) textInput 
{
	id resultVal__;
	resultVal__ = [[self initWithTextCursorView: cursorView textInput: textInput ] autorelease];
	return resultVal__;
}
-(void) jsanimateAlongsideChanges: (JSValue *) animation completion: (JSValue *) completion 
{
	void (^ animation_)(void) = nil;
	if (!animation.isUndefined) {
		animation_ = ^void() {
			JSContext* __jsContext = animation.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, animation, self, parameters);
		};
	}
	void (^ completion_)(void) = nil;
	if (!completion.isUndefined) {
		completion_ = ^void() {
			JSContext* __jsContext = completion.context;
			NSMutableArray* parameters = [NSMutableArray array];
			callJSFunction(__jsContext, completion, self, parameters);
		};
	}
	[self animateAlongsideChanges: animation_ completion: completion_ ];
}
@end
static void addProtocols()
{
	class_addProtocol([UITextCursorDropPositionAnimator class], @protocol(UITextCursorDropPositionAnimatorInstanceExports));
	class_addProtocol([UITextCursorDropPositionAnimator class], @protocol(UITextCursorDropPositionAnimatorClassExports));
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
void load_UIKit_UITextCursorDropPositionAnimator_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
