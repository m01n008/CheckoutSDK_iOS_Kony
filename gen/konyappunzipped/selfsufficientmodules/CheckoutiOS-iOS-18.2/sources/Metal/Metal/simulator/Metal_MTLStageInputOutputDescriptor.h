#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLStageInputOutputDescriptor_symbols(JSContext*);
@protocol MTLBufferLayoutDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (assign,nonatomic) NSUInteger stride;
@property (assign,nonatomic) MTLStepFunction stepFunction;
@property (assign,nonatomic) NSUInteger stepRate;
@end
@protocol MTLBufferLayoutDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLBufferLayoutDescriptorArrayInstanceExports<JSExport>
-(MTLBufferLayoutDescriptor *) objectAtIndexedSubscript: (NSUInteger) index ;
-(void) setObject: (MTLBufferLayoutDescriptor *) bufferDesc atIndexedSubscript: (NSUInteger) index ;
@end
@protocol MTLBufferLayoutDescriptorArrayClassExports<JSExport>
@end
@protocol MTLAttributeDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (assign,nonatomic) MTLAttributeFormat format;
@property (assign,nonatomic) NSUInteger offset;
@property (assign,nonatomic) NSUInteger bufferIndex;
@end
@protocol MTLAttributeDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLAttributeDescriptorArrayInstanceExports<JSExport>
-(MTLAttributeDescriptor *) objectAtIndexedSubscript: (NSUInteger) index ;
-(void) setObject: (MTLAttributeDescriptor *) attributeDesc atIndexedSubscript: (NSUInteger) index ;
@end
@protocol MTLAttributeDescriptorArrayClassExports<JSExport>
@end
@protocol MTLStageInputOutputDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly) MTLBufferLayoutDescriptorArray * layouts;
@property (readonly) MTLAttributeDescriptorArray * attributes;
@property (assign,nonatomic) MTLIndexType indexType;
@property (assign,nonatomic) NSUInteger indexBufferIndex;
-(void) reset;
@end
@protocol MTLStageInputOutputDescriptorClassExports<JSExport, NSCopyingClassExports_>
+(MTLStageInputOutputDescriptor *) stageInputOutputDescriptor;
@end
#pragma clang diagnostic pop