#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLFunctionStitching_symbols(JSContext*);
@protocol MTLFunctionStitchingAttributeAlwaysInlineInstanceExports<JSExport, MTLFunctionStitchingAttributeInstanceExports_>
@end
@protocol MTLFunctionStitchingAttributeAlwaysInlineClassExports<JSExport, MTLFunctionStitchingAttributeClassExports_>
@end
@protocol MTLFunctionStitchingInputNodeInstanceExports<JSExport, MTLFunctionStitchingNodeInstanceExports_>
@property (readwrite,nonatomic) NSUInteger argumentIndex;
JSExportAs(initWithArgumentIndex,
-(id) jsinitWithArgumentIndex: (NSUInteger) argument );
@end
@protocol MTLFunctionStitchingInputNodeClassExports<JSExport, MTLFunctionStitchingNodeClassExports_>
@end
@protocol MTLFunctionStitchingFunctionNodeInstanceExports<JSExport, MTLFunctionStitchingNodeInstanceExports_>
@property (readwrite,copy,nonatomic) NSString * name;
@property (readwrite,copy,nonatomic) NSArray * arguments;
@property (readwrite,copy,nonatomic) NSArray * controlDependencies;
JSExportAs(initWithNameArgumentsControlDependencies,
-(id) jsinitWithName: (NSString *) name arguments: (NSArray *) arguments controlDependencies: (NSArray *) controlDependencies );
@end
@protocol MTLFunctionStitchingFunctionNodeClassExports<JSExport, MTLFunctionStitchingNodeClassExports_>
@end
@protocol MTLFunctionStitchingGraphInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readwrite,copy,nonatomic) NSString * functionName;
@property (readwrite,copy,nonatomic) NSArray * nodes;
@property (readwrite,retain,nonatomic) MTLFunctionStitchingFunctionNode * outputNode;
@property (readwrite,copy,nonatomic) NSArray * attributes;
JSExportAs(initWithFunctionNameNodesOutputNodeAttributes,
-(id) jsinitWithFunctionName: (NSString *) functionName nodes: (NSArray *) nodes outputNode: (MTLFunctionStitchingFunctionNode *) outputNode attributes: (NSArray *) attributes );
@end
@protocol MTLFunctionStitchingGraphClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLStitchedLibraryDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readwrite,copy,nonatomic) NSArray * functionGraphs;
@property (readwrite,copy,nonatomic) NSArray * functions;
@property (readwrite,copy,nonatomic) NSArray * binaryArchives;
@property (readwrite,nonatomic) MTLStitchedLibraryOptions options;
@end
@protocol MTLStitchedLibraryDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLFunctionStitchingAttributeInstanceExports_<JSExport, NSObjectInstanceExports_>
@end
@protocol MTLFunctionStitchingAttributeClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLFunctionStitchingNodeInstanceExports_<JSExport, NSObjectInstanceExports_, NSCopyingInstanceExports_>
@end
@protocol MTLFunctionStitchingNodeClassExports_<JSExport, NSObjectClassExports_, NSCopyingClassExports_>
@end
#pragma clang diagnostic pop