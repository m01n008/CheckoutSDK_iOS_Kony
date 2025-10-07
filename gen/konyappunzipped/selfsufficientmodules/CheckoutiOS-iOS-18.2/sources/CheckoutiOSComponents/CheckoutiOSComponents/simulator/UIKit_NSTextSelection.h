#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_NSTextSelection_symbols(JSContext*);
@protocol NSTextSelectionInstanceExports<JSExport, NSSecureCodingInstanceExports_>
@property (readonly,copy) NSArray * textRanges;
@property (readonly) NSTextSelectionGranularity granularity;
@property (readonly) NSTextSelectionAffinity affinity;
@property (getter=isTransient,readonly) BOOL transient;
@property () CGFloat anchorPositionOffset;
@property (getter=isLogical) BOOL logical;
@property (strong) id secondarySelectionLocation;
@property (copy) NSDictionary * typingAttributes;
JSExportAs(initWithRangesAffinityGranularity,
-(id) jsinitWithRanges: (NSArray *) textRanges affinity: (NSTextSelectionAffinity) affinity granularity: (NSTextSelectionGranularity) granularity );
JSExportAs(initWithCoder,
-(id) jsinitWithCoder: (NSCoder *) coder );
JSExportAs(initWithRangeAffinityGranularity,
-(id) jsinitWithRange: (NSTextRange *) range affinity: (NSTextSelectionAffinity) affinity granularity: (NSTextSelectionGranularity) granularity );
JSExportAs(initWithLocationAffinity,
-(id) jsinitWithLocation: (id) location affinity: (NSTextSelectionAffinity) affinity );
-(NSTextSelection *) textSelectionWithTextRanges: (NSArray *) textRanges ;
@end
@protocol NSTextSelectionClassExports<JSExport, NSSecureCodingClassExports_>
@end
#pragma clang diagnostic pop