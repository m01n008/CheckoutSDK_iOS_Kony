#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation UIImageReader (Exports)
-(void) jsimageWithContentsOfFileURL: (NSURL *) url completion: (JSValue *) completion 
{
	void (^ completion_)(UIImage * ) = nil;
	if (!completion.isUndefined) {
		completion_ = ^void(UIImage * arg0) {
			JSContext* __jsContext = completion.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, completion, self, parameters);
		};
	}
	[self imageWithContentsOfFileURL: url completion: completion_ ];
}
-(void) jsimageWithData: (NSData *) data completion: (JSValue *) completion 
{
	void (^ completion_)(UIImage * ) = nil;
	if (!completion.isUndefined) {
		completion_ = ^void(UIImage * arg0) {
			JSContext* __jsContext = completion.context;
			NSMutableArray* parameters = [NSMutableArray array];
			[parameters addObject: (arg0 ? [JSValue valueWithObject: arg0 inContext: __jsContext] : [JSValue valueWithUndefinedInContext: __jsContext])];
			callJSFunction(__jsContext, completion, self, parameters);
		};
	}
	[self imageWithData: data completion: completion_ ];
}
@end
static void addProtocols()
{
	class_addProtocol([UIImageReaderConfiguration class], @protocol(UIImageReaderConfigurationInstanceExports));
	class_addProtocol([UIImageReaderConfiguration class], @protocol(UIImageReaderConfigurationClassExports));
	class_addProtocol([UIImageReader class], @protocol(UIImageReaderInstanceExports));
	class_addProtocol([UIImageReader class], @protocol(UIImageReaderClassExports));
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
void load_UIKit_UIImageReader_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
