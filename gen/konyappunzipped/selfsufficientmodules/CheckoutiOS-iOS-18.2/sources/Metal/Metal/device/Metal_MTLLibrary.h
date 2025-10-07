#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLLibrary_symbols(JSContext*);
@protocol MTLVertexAttributeInstanceExports<JSExport>
@property (readonly) NSString * name;
@property (readonly) NSUInteger attributeIndex;
@property (readonly) MTLDataType attributeType;
@property (getter=isActive,readonly) BOOL active;
@property (getter=isPatchData,readonly) BOOL patchData;
@property (getter=isPatchControlPointData,readonly) BOOL patchControlPointData;
@end
@protocol MTLVertexAttributeClassExports<JSExport>
@end
@protocol MTLAttributeInstanceExports<JSExport>
@property (readonly) NSString * name;
@property (readonly) NSUInteger attributeIndex;
@property (readonly) MTLDataType attributeType;
@property (getter=isActive,readonly) BOOL active;
@property (getter=isPatchData,readonly) BOOL patchData;
@property (getter=isPatchControlPointData,readonly) BOOL patchControlPointData;
@end
@protocol MTLAttributeClassExports<JSExport>
@end
@protocol MTLFunctionConstantInstanceExports<JSExport>
@property (readonly) NSString * name;
@property (readonly) MTLDataType type;
@property (readonly) NSUInteger index;
@property (readonly) BOOL required;
@end
@protocol MTLFunctionConstantClassExports<JSExport>
@end
@protocol MTLCompileOptionsInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readwrite,copy,nonatomic) NSDictionary * preprocessorMacros;
@property (readwrite,nonatomic) BOOL fastMathEnabled;
@property (readwrite,nonatomic) MTLMathMode mathMode;
@property (nonatomic) MTLMathFloatingPointFunctions mathFloatingPointFunctions;
@property (readwrite,nonatomic) MTLLanguageVersion languageVersion;
@property (readwrite,nonatomic) MTLLibraryType libraryType;
@property (readwrite,copy,nonatomic) NSString * installName;
@property (readwrite,copy,nonatomic) NSArray * libraries;
@property (readwrite,nonatomic) BOOL preserveInvariance;
@property (readwrite,nonatomic) MTLLibraryOptimizationLevel optimizationLevel;
@property (readwrite,nonatomic) MTLCompileSymbolVisibility compileSymbolVisibility;
@property (readwrite,nonatomic) BOOL allowReferencingUndefinedSymbols;
@property (readwrite,nonatomic) NSUInteger maxTotalThreadsPerThreadgroup;
@property (readwrite,nonatomic) BOOL enableLogging;
@end
@protocol MTLCompileOptionsClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLFunctionInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (copy,atomic) NSString * label;
@property (readonly) id device;
@property (readonly) MTLFunctionType functionType;
@property (readonly) MTLPatchType patchType;
@property (readonly) NSInteger patchControlPointCount;
@property (readonly) NSArray * vertexAttributes;
@property (readonly) NSArray * stageInputAttributes;
@property (readonly) NSString * name;
@property (readonly) NSDictionary * functionConstantsDictionary;
@property (readonly) MTLFunctionOptions options;
-(id) newArgumentEncoderWithBufferIndex: (NSUInteger) bufferIndex ;
@end
@protocol MTLFunctionClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLLibraryInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (copy,atomic) NSString * label;
@property (readonly) id device;
@property (readonly) NSArray * functionNames;
@property (readonly) MTLLibraryType type;
@property (readonly) NSString * installName;
-(id) newFunctionWithName: (NSString *) functionName ;
JSExportAs(newFunctionWithNameConstantValuesError,
-(id) jsnewFunctionWithName: (NSString *) name constantValues: (MTLFunctionConstantValues *) constantValues error: (JSValue *) error );
JSExportAs(newFunctionWithNameConstantValuesCompletionHandler,
-(void) jsnewFunctionWithName: (NSString *) name constantValues: (MTLFunctionConstantValues *) constantValues completionHandler: (JSValue *) completionHandler );
JSExportAs(newFunctionWithDescriptorCompletionHandler,
-(void) jsnewFunctionWithDescriptor: (MTLFunctionDescriptor *) descriptor completionHandler: (JSValue *) completionHandler );
JSExportAs(newFunctionWithDescriptorError,
-(id) jsnewFunctionWithDescriptor: (MTLFunctionDescriptor *) descriptor error: (JSValue *) error );
JSExportAs(newIntersectionFunctionWithDescriptorCompletionHandler,
-(void) jsnewIntersectionFunctionWithDescriptor: (MTLIntersectionFunctionDescriptor *) descriptor completionHandler: (JSValue *) completionHandler );
JSExportAs(newIntersectionFunctionWithDescriptorError,
-(id) jsnewIntersectionFunctionWithDescriptor: (MTLIntersectionFunctionDescriptor *) descriptor error: (JSValue *) error );
@end
@protocol MTLLibraryClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop