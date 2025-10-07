#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_NSTextSelectionNavigation_symbols(JSContext*);
@protocol NSTextSelectionNavigationInstanceExports<JSExport>
@property (readonly,weak) id textSelectionDataSource;
@property () BOOL allowsNonContiguousRanges;
@property () BOOL rotatesCoordinateSystemForLayoutOrientation;
JSExportAs(initWithDataSource,
-(id) jsinitWithDataSource: (id) dataSource );
-(void) flushLayoutCache;
-(NSTextSelection *) destinationSelectionForTextSelection: (NSTextSelection *) textSelection direction: (NSTextSelectionNavigationDirection) direction destination: (NSTextSelectionNavigationDestination) destination extending: (BOOL) extending confined: (BOOL) confined ;
-(NSArray *) textSelectionsInteractingAtPoint: (CGPoint) point inContainerAtLocation: (id) containerLocation anchors: (NSArray *) anchors modifiers: (NSTextSelectionNavigationModifier) modifiers selecting: (BOOL) selecting bounds: (CGRect) bounds ;
-(NSTextSelection *) textSelectionForSelectionGranularity: (NSTextSelectionGranularity) selectionGranularity enclosingTextSelection: (NSTextSelection *) textSelection ;
-(NSTextSelection *) textSelectionForSelectionGranularity: (NSTextSelectionGranularity) selectionGranularity enclosingPoint: (CGPoint) point inContainerAtLocation: (id) location ;
-(id) resolvedInsertionLocationForTextSelection: (NSTextSelection *) textSelection writingDirection: (NSTextSelectionNavigationWritingDirection) writingDirection ;
-(NSArray *) deletionRangesForTextSelection: (NSTextSelection *) textSelection direction: (NSTextSelectionNavigationDirection) direction destination: (NSTextSelectionNavigationDestination) destination allowsDecomposition: (BOOL) allowsDecomposition ;
@end
@protocol NSTextSelectionNavigationClassExports<JSExport>
@end
@protocol NSTextSelectionDataSourceInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly,strong) NSTextRange * documentRange;
JSExportAs(enumerateSubstringsFromLocationOptionsUsingBlock,
-(void) jsenumerateSubstringsFromLocation: (id) location options: (NSStringEnumerationOptions) options usingBlock: (JSValue *) block );
-(NSTextRange *) textRangeForSelectionGranularity: (NSTextSelectionGranularity) selectionGranularity enclosingLocation: (id) location ;
-(id) locationFromLocation: (id) location withOffset: (NSInteger) offset ;
-(NSInteger) offsetFromLocation: (id) from toLocation: (id) to ;
-(NSTextSelectionNavigationWritingDirection) baseWritingDirectionAtLocation: (id) location ;
JSExportAs(enumerateCaretOffsetsInLineFragmentAtLocationUsingBlock,
-(void) jsenumerateCaretOffsetsInLineFragmentAtLocation: (id) location usingBlock: (JSValue *) block );
-(NSTextRange *) lineFragmentRangeForPoint: (CGPoint) point inContainerAtLocation: (id) location ;
JSExportAs(enumerateContainerBoundariesFromLocationReverseUsingBlock,
-(void) jsenumerateContainerBoundariesFromLocation: (id) location reverse: (BOOL) reverse usingBlock: (JSValue *) block );
-(NSTextSelectionNavigationLayoutOrientation) textLayoutOrientationAtLocation: (id) location ;
@end
@protocol NSTextSelectionDataSourceClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop