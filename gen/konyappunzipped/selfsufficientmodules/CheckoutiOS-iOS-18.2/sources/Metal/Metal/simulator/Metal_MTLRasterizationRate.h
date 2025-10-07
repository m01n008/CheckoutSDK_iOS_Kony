#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLRasterizationRate_symbols(JSContext*);
@protocol MTLRasterizationRateSampleArrayInstanceExports<JSExport>
-(NSNumber *) objectAtIndexedSubscript: (NSUInteger) index ;
-(void) setObject: (NSNumber *) value atIndexedSubscript: (NSUInteger) index ;
@end
@protocol MTLRasterizationRateSampleArrayClassExports<JSExport>
@end
@protocol MTLRasterizationRateLayerDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly,nonatomic) MTLSize sampleCount;
@property (readonly,nonatomic) MTLSize maxSampleCount;
@property (readonly,nonatomic) MTLRasterizationRateSampleArray * horizontal;
@property (readonly,nonatomic) MTLRasterizationRateSampleArray * vertical;
JSExportAs(initWithSampleCount,
-(id) jsinitWithSampleCount: (MTLSize) sampleCount );
@end
@protocol MTLRasterizationRateLayerDescriptorClassExports<JSExport, NSCopyingClassExports_>
@end
@protocol MTLRasterizationRateLayerDescriptorAnonCategoryInstanceExports<JSExport>
@property (readwrite,nonatomic) MTLSize sampleCount;
@end
@protocol MTLRasterizationRateLayerDescriptorAnonCategoryClassExports<JSExport>
@end
@protocol MTLRasterizationRateLayerArrayInstanceExports<JSExport>
-(MTLRasterizationRateLayerDescriptor *) objectAtIndexedSubscript: (NSUInteger) layerIndex ;
-(void) setObject: (MTLRasterizationRateLayerDescriptor *) layer atIndexedSubscript: (NSUInteger) layerIndex ;
@end
@protocol MTLRasterizationRateLayerArrayClassExports<JSExport>
@end
@protocol MTLRasterizationRateMapDescriptorInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly,nonatomic) MTLRasterizationRateLayerArray * layers;
@property (nonatomic) MTLSize screenSize;
@property (copy,nonatomic) NSString * label;
@property (readonly,nonatomic) NSUInteger layerCount;
-(MTLRasterizationRateLayerDescriptor *) layerAtIndex: (NSUInteger) layerIndex ;
-(void) setLayer: (MTLRasterizationRateLayerDescriptor *) layer atIndex: (NSUInteger) layerIndex ;
@end
@protocol MTLRasterizationRateMapDescriptorClassExports<JSExport, NSCopyingClassExports_>
+(MTLRasterizationRateMapDescriptor *) rasterizationRateMapDescriptorWithScreenSize: (MTLSize) screenSize ;
+(MTLRasterizationRateMapDescriptor *) rasterizationRateMapDescriptorWithScreenSize: (MTLSize) screenSize layer: (MTLRasterizationRateLayerDescriptor *) layer ;
@end
@protocol MTLRasterizationRateMapInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) id device;
@property (readonly) NSString * label;
@property (readonly) MTLSize screenSize;
@property (readonly) MTLSize physicalGranularity;
@property (readonly) NSUInteger layerCount;
@property (readonly) MTLSizeAndAlign parameterBufferSizeAndAlign;
-(void) copyParameterDataToBuffer: (id) buffer offset: (NSUInteger) offset ;
-(MTLSize) physicalSizeForLayer: (NSUInteger) layerIndex ;
-(MTLCoordinate2D) mapScreenToPhysicalCoordinates: (MTLCoordinate2D) screenCoordinates forLayer: (NSUInteger) layerIndex ;
-(MTLCoordinate2D) mapPhysicalToScreenCoordinates: (MTLCoordinate2D) physicalCoordinates forLayer: (NSUInteger) layerIndex ;
@end
@protocol MTLRasterizationRateMapClassExports_<JSExport, NSObjectClassExports_>
@end
#pragma clang diagnostic pop