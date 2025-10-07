#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIActivityItemsConfiguration_symbols(JSContext*);
@protocol UIActivityItemsConfigurationInstanceExports<JSExport, UIActivityItemsConfigurationReadingInstanceExports_>
@property (nonatomic,strong) id localObject;
@property (copy,nonatomic) NSArray * supportedInteractions;
@property (getter=getJsMetadataProvider,setter=setJsMetadataProvider:) JSValue* jsmetadataProvider;
@property (getter=getJsPerItemMetadataProvider,setter=setJsPerItemMetadataProvider:) JSValue* jsperItemMetadataProvider;
@property (getter=getJsPreviewProvider,setter=setJsPreviewProvider:) JSValue* jspreviewProvider;
@property (getter=getJsApplicationActivitiesProvider,setter=setJsApplicationActivitiesProvider:) JSValue* jsapplicationActivitiesProvider;
JSExportAs(initWithObjects,
-(id) jsinitWithObjects: (NSArray *) objects );
JSExportAs(initWithItemProviders,
-(id) jsinitWithItemProviders: (NSArray *) itemProviders );
@end
@protocol UIActivityItemsConfigurationClassExports<JSExport, UIActivityItemsConfigurationReadingClassExports_>
+(id) activityItemsConfigurationWithObjects: (NSArray *) objects ;
+(id) activityItemsConfigurationWithItemProviders: (NSArray *) itemProviders ;
@end
#pragma clang diagnostic pop