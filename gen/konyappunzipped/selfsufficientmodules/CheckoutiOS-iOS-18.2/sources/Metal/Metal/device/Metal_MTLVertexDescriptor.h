#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLVertexDescriptor_symbols(JSContext*);
@protocol MTLVertexBufferLayoutDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (assign,nonatomic) NSUInteger stride;
@property (assign,nonatomic) MTLVertexStepFunction stepFunction;
@property (assign,nonatomic) NSUInteger stepRate;
@end
@protocol MTLVertexBufferLayoutDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLVertexBufferLayoutDescriptorArrayInstanceExports<JSExport>
-(MTLVertexBufferLayoutDescriptor *) objectAtIndexedSubscript: (NSUInteger) index ;
-(void) setObject: (MTLVertexBufferLayoutDescriptor *) bufferDesc atIndexedSubscript: (NSUInteger) index ;
@end
@protocol MTLVertexBufferLayoutDescriptorArrayClassExports<JSExport>
@end
@protocol MTLVertexAttributeDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (assign,nonatomic) MTLVertexFormat format;
@property (assign,nonatomic) NSUInteger offset;
@property (assign,nonatomic) NSUInteger bufferIndex;
@end
@protocol MTLVertexAttributeDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLVertexAttributeDescriptorArrayInstanceExports<JSExport>
-(MTLVertexAttributeDescriptor *) objectAtIndexedSubscript: (NSUInteger) index ;
-(void) setObject: (MTLVertexAttributeDescriptor *) attributeDesc atIndexedSubscript: (NSUInteger) index ;
@end
@protocol MTLVertexAttributeDescriptorArrayClassExports<JSExport>
@end
@protocol MTLVertexDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly) MTLVertexBufferLayoutDescriptorArray * layouts;
@property (readonly) MTLVertexAttributeDescriptorArray * attributes;
-(void) reset;
@end
@protocol MTLVertexDescriptorClassExports<JSExport, NSCopyingClassExports_>
+(MTLVertexDescriptor *) vertexDescriptor;
@end
#pragma clang diagnostic pop