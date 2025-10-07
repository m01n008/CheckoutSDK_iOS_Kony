#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
@implementation NSTextSelection (Exports)
-(id) jsinitWithRanges: (NSArray *) textRanges affinity: (NSTextSelectionAffinity) affinity granularity: (NSTextSelectionGranularity) granularity 
{
	id resultVal__;
	resultVal__ = [[self initWithRanges: textRanges affinity: affinity granularity: granularity ] autorelease];
	return resultVal__;
}
-(id) jsinitWithCoder: (NSCoder *) coder 
{
	id resultVal__;
	resultVal__ = [[self initWithCoder: coder ] autorelease];
	return resultVal__;
}
-(id) jsinitWithRange: (NSTextRange *) range affinity: (NSTextSelectionAffinity) affinity granularity: (NSTextSelectionGranularity) granularity 
{
	id resultVal__;
	resultVal__ = [[self initWithRange: range affinity: affinity granularity: granularity ] autorelease];
	return resultVal__;
}
-(id) jsinitWithLocation: (id) location affinity: (NSTextSelectionAffinity) affinity 
{
	id resultVal__;
	resultVal__ = [[self initWithLocation: location affinity: affinity ] autorelease];
	return resultVal__;
}
@end
static void addProtocols()
{
	class_addProtocol([NSTextSelection class], @protocol(NSTextSelectionInstanceExports));
	class_addProtocol([NSTextSelection class], @protocol(NSTextSelectionClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"NSTextSelectionGranularityCharacter"] = @0;
	context[@"NSTextSelectionGranularityWord"] = @1;
	context[@"NSTextSelectionGranularityParagraph"] = @2;
	context[@"NSTextSelectionGranularityLine"] = @3;
	context[@"NSTextSelectionGranularitySentence"] = @4;


	context[@"NSTextSelectionAffinityUpstream"] = @0;
	context[@"NSTextSelectionAffinityDownstream"] = @1;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void load_UIKit_NSTextSelection_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
