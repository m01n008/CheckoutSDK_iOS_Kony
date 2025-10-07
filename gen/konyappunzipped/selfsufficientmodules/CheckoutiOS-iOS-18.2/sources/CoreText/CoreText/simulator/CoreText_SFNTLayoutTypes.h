#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_CoreText_SFNTLayoutTypes_symbols(JSContext*);
@interface JSValue (CoreText_SFNTLayoutTypes)
+(JSValue*) valueWithSFNTLookupBinarySearchHeader: (SFNTLookupBinarySearchHeader) s inContext: (JSContext*) context;
-(SFNTLookupBinarySearchHeader) toSFNTLookupBinarySearchHeader;
+(JSValue*) valueWithSTHeader: (STHeader) s inContext: (JSContext*) context;
-(STHeader) toSTHeader;
+(JSValue*) valueWithSTEntryZero: (STEntryZero) s inContext: (JSContext*) context;
-(STEntryZero) toSTEntryZero;
+(JSValue*) valueWithSTEntryOne: (STEntryOne) s inContext: (JSContext*) context;
-(STEntryOne) toSTEntryOne;
+(JSValue*) valueWithSTEntryTwo: (STEntryTwo) s inContext: (JSContext*) context;
-(STEntryTwo) toSTEntryTwo;
+(JSValue*) valueWithSTXHeader: (STXHeader) s inContext: (JSContext*) context;
-(STXHeader) toSTXHeader;
+(JSValue*) valueWithSTXEntryZero: (STXEntryZero) s inContext: (JSContext*) context;
-(STXEntryZero) toSTXEntryZero;
+(JSValue*) valueWithSTXEntryOne: (STXEntryOne) s inContext: (JSContext*) context;
-(STXEntryOne) toSTXEntryOne;
+(JSValue*) valueWithSTXEntryTwo: (STXEntryTwo) s inContext: (JSContext*) context;
-(STXEntryTwo) toSTXEntryTwo;
+(JSValue*) valueWithJustPCGlyphRepeatAddAction: (JustPCGlyphRepeatAddAction) s inContext: (JSContext*) context;
-(JustPCGlyphRepeatAddAction) toJustPCGlyphRepeatAddAction;
+(JSValue*) valueWithJustPCActionSubrecord: (JustPCActionSubrecord) s inContext: (JSContext*) context;
-(JustPCActionSubrecord) toJustPCActionSubrecord;
+(JSValue*) valueWithOpbdSideValues: (OpbdSideValues) s inContext: (JSContext*) context;
-(OpbdSideValues) toOpbdSideValues;
+(JSValue*) valueWithMortRearrangementSubtable: (MortRearrangementSubtable) s inContext: (JSContext*) context;
-(MortRearrangementSubtable) toMortRearrangementSubtable;
+(JSValue*) valueWithMortContextualSubtable: (MortContextualSubtable) s inContext: (JSContext*) context;
-(MortContextualSubtable) toMortContextualSubtable;
+(JSValue*) valueWithMortLigatureSubtable: (MortLigatureSubtable) s inContext: (JSContext*) context;
-(MortLigatureSubtable) toMortLigatureSubtable;
+(JSValue*) valueWithMortInsertionSubtable: (MortInsertionSubtable) s inContext: (JSContext*) context;
-(MortInsertionSubtable) toMortInsertionSubtable;
+(JSValue*) valueWithMortFeatureEntry: (MortFeatureEntry) s inContext: (JSContext*) context;
-(MortFeatureEntry) toMortFeatureEntry;
+(JSValue*) valueWithMorxRearrangementSubtable: (MorxRearrangementSubtable) s inContext: (JSContext*) context;
-(MorxRearrangementSubtable) toMorxRearrangementSubtable;
+(JSValue*) valueWithMorxContextualSubtable: (MorxContextualSubtable) s inContext: (JSContext*) context;
-(MorxContextualSubtable) toMorxContextualSubtable;
+(JSValue*) valueWithMorxLigatureSubtable: (MorxLigatureSubtable) s inContext: (JSContext*) context;
-(MorxLigatureSubtable) toMorxLigatureSubtable;
+(JSValue*) valueWithMorxInsertionSubtable: (MorxInsertionSubtable) s inContext: (JSContext*) context;
-(MorxInsertionSubtable) toMorxInsertionSubtable;
+(JSValue*) valueWithPropLookupSegment: (PropLookupSegment) s inContext: (JSContext*) context;
-(PropLookupSegment) toPropLookupSegment;
+(JSValue*) valueWithPropLookupSingle: (PropLookupSingle) s inContext: (JSContext*) context;
-(PropLookupSingle) toPropLookupSingle;
+(JSValue*) valueWithKernKerningPair: (KernKerningPair) s inContext: (JSContext*) context;
-(KernKerningPair) toKernKerningPair;
+(JSValue*) valueWithKernOrderedListEntry: (KernOrderedListEntry) s inContext: (JSContext*) context;
-(KernOrderedListEntry) toKernOrderedListEntry;
+(JSValue*) valueWithKernStateEntry: (KernStateEntry) s inContext: (JSContext*) context;
-(KernStateEntry) toKernStateEntry;
+(JSValue*) valueWithKerxKerningPair: (KerxKerningPair) s inContext: (JSContext*) context;
-(KerxKerningPair) toKerxKerningPair;
+(JSValue*) valueWithKerxOrderedListEntry: (KerxOrderedListEntry) s inContext: (JSContext*) context;
-(KerxOrderedListEntry) toKerxOrderedListEntry;
+(JSValue*) valueWithKerxStateEntry: (KerxStateEntry) s inContext: (JSContext*) context;
-(KerxStateEntry) toKerxStateEntry;
+(JSValue*) valueWithKerxControlPointEntry: (KerxControlPointEntry) s inContext: (JSContext*) context;
-(KerxControlPointEntry) toKerxControlPointEntry;
+(JSValue*) valueWithKerxControlPointAction: (KerxControlPointAction) s inContext: (JSContext*) context;
-(KerxControlPointAction) toKerxControlPointAction;
+(JSValue*) valueWithKerxAnchorPointAction: (KerxAnchorPointAction) s inContext: (JSContext*) context;
-(KerxAnchorPointAction) toKerxAnchorPointAction;
+(JSValue*) valueWithKerxCoordinateAction: (KerxCoordinateAction) s inContext: (JSContext*) context;
-(KerxCoordinateAction) toKerxCoordinateAction;
+(JSValue*) valueWithKerxIndexArrayHeader: (KerxIndexArrayHeader) s inContext: (JSContext*) context;
-(KerxIndexArrayHeader) toKerxIndexArrayHeader;
+(JSValue*) valueWithALMXGlyphEntry: (ALMXGlyphEntry) s inContext: (JSContext*) context;
-(ALMXGlyphEntry) toALMXGlyphEntry;
+(JSValue*) valueWithROTAGlyphEntry: (ROTAGlyphEntry) s inContext: (JSContext*) context;
-(ROTAGlyphEntry) toROTAGlyphEntry;
+(JSValue*) valueWithAnchorPoint: (AnchorPoint) s inContext: (JSContext*) context;
-(AnchorPoint) toAnchorPoint;
+(JSValue*) valueWithAnkrTable: (AnkrTable) s inContext: (JSContext*) context;
-(AnkrTable) toAnkrTable;
+(JSValue*) valueWithLtagStringRange: (LtagStringRange) s inContext: (JSContext*) context;
-(LtagStringRange) toLtagStringRange;
@end
#pragma clang diagnostic pop