#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_UIKit_UIEventAttribution_symbols(JSContext*);
@protocol UIEventAttributionInstanceExports<JSExport, NSCopyingInstanceExports_>
@property (readonly,assign,nonatomic) uint8_t sourceIdentifier;
@property (readonly,copy,nonatomic) NSURL * destinationURL;
@property (readonly,copy,nonatomic) NSURL * reportEndpoint;
@property (readonly,copy,nonatomic) NSString * sourceDescription;
@property (readonly,copy,nonatomic) NSString * purchaser;
JSExportAs(initWithSourceIdentifierDestinationURLSourceDescriptionPurchaser,
-(id) jsinitWithSourceIdentifier: (uint8_t) sourceIdentifier destinationURL: (NSURL *) destinationURL sourceDescription: (NSString *) sourceDescription purchaser: (NSString *) purchaser );
@end
@protocol UIEventAttributionClassExports<JSExport, NSCopyingClassExports_>
@end
#pragma clang diagnostic pop