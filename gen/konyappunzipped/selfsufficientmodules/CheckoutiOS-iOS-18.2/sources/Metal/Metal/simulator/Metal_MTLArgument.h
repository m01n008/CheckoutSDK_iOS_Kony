#import <JavaScriptCore/JavaScriptCore.h>
#import "allheaders.h"
#import "allprotos.h"
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wobjc-property-no-attribute"
#pragma clang diagnostic ignored "-Wnullability-completeness"
void load_Metal_MTLArgument_symbols(JSContext*);
@protocol MTLTypeInstanceExports<JSExport>
@property (readonly) MTLDataType dataType;
@end
@protocol MTLTypeClassExports<JSExport>
@end
@protocol MTLStructMemberInstanceExports<JSExport>
@property (readonly) NSString * name;
@property (readonly) NSUInteger offset;
@property (readonly) MTLDataType dataType;
@property (readonly) NSUInteger argumentIndex;
-(MTLStructType *) structType;
-(MTLArrayType *) arrayType;
-(MTLTextureReferenceType *) textureReferenceType;
-(MTLPointerType *) pointerType;
@end
@protocol MTLStructMemberClassExports<JSExport>
@end
@protocol MTLStructTypeInstanceExports<JSExport>
@property (readonly) NSArray * members;
-(MTLStructMember *) memberByName: (NSString *) name ;
@end
@protocol MTLStructTypeClassExports<JSExport>
@end
@protocol MTLArrayTypeInstanceExports<JSExport>
@property (readonly) MTLDataType elementType;
@property (readonly) NSUInteger arrayLength;
@property (readonly) NSUInteger stride;
@property (readonly) NSUInteger argumentIndexStride;
-(MTLStructType *) elementStructType;
-(MTLArrayType *) elementArrayType;
-(MTLTextureReferenceType *) elementTextureReferenceType;
-(MTLPointerType *) elementPointerType;
@end
@protocol MTLArrayTypeClassExports<JSExport>
@end
@protocol MTLPointerTypeInstanceExports<JSExport>
@property (readonly) MTLDataType elementType;
@property (readonly) MTLBindingAccess access;
@property (readonly) NSUInteger alignment;
@property (readonly) NSUInteger dataSize;
@property (readonly) BOOL elementIsArgumentBuffer;
-(MTLStructType *) elementStructType;
-(MTLArrayType *) elementArrayType;
@end
@protocol MTLPointerTypeClassExports<JSExport>
@end
@protocol MTLTextureReferenceTypeInstanceExports<JSExport>
@property (readonly) MTLDataType textureDataType;
@property (readonly) MTLTextureType textureType;
@property (readonly) MTLBindingAccess access;
@property (readonly) BOOL isDepthTexture;
@end
@protocol MTLTextureReferenceTypeClassExports<JSExport>
@end
@protocol MTLArgumentInstanceExports<JSExport>
@property (readonly) NSString * name;
@property (readonly) MTLArgumentType type;
@property (readonly) MTLBindingAccess access;
@property (readonly) NSUInteger index;
@property (getter=isActive,readonly) BOOL active;
@property (readonly) NSUInteger bufferAlignment;
@property (readonly) NSUInteger bufferDataSize;
@property (readonly) MTLDataType bufferDataType;
@property (readonly) MTLStructType * bufferStructType;
@property (readonly) MTLPointerType * bufferPointerType;
@property (readonly) NSUInteger threadgroupMemoryAlignment;
@property (readonly) NSUInteger threadgroupMemoryDataSize;
@property (readonly) MTLTextureType textureType;
@property (readonly) MTLDataType textureDataType;
@property (readonly) BOOL isDepthTexture;
@property (readonly) NSUInteger arrayLength;
@end
@protocol MTLArgumentClassExports<JSExport>
@end
@protocol MTLBindingInstanceExports_<JSExport, NSObjectInstanceExports_>
@property (readonly) NSString * name;
@property (readonly) MTLBindingType type;
@property (readonly) MTLBindingAccess access;
@property (readonly) NSUInteger index;
@property (getter=isUsed,readonly) BOOL used;
@property (getter=isArgument,readonly) BOOL argument;
@end
@protocol MTLBindingClassExports_<JSExport, NSObjectClassExports_>
@end
@protocol MTLBufferBindingInstanceExports_<JSExport, MTLBindingInstanceExports_>
@property (readonly) NSUInteger bufferAlignment;
@property (readonly) NSUInteger bufferDataSize;
@property (readonly) MTLDataType bufferDataType;
@property (readonly) MTLStructType * bufferStructType;
@property (readonly) MTLPointerType * bufferPointerType;
@end
@protocol MTLBufferBindingClassExports_<JSExport, MTLBindingClassExports_>
@end
@protocol MTLThreadgroupBindingInstanceExports_<JSExport, MTLBindingInstanceExports_>
@property (readonly) NSUInteger threadgroupMemoryAlignment;
@property (readonly) NSUInteger threadgroupMemoryDataSize;
@end
@protocol MTLThreadgroupBindingClassExports_<JSExport, MTLBindingClassExports_>
@end
@protocol MTLTextureBindingInstanceExports_<JSExport, MTLBindingInstanceExports_>
@property (readonly) MTLTextureType textureType;
@property (readonly) MTLDataType textureDataType;
@property (getter=isDepthTexture,readonly) BOOL depthTexture;
@property (readonly) NSUInteger arrayLength;
@end
@protocol MTLTextureBindingClassExports_<JSExport, MTLBindingClassExports_>
@end
@protocol MTLObjectPayloadBindingInstanceExports_<JSExport, MTLBindingInstanceExports_>
@property (readonly) NSUInteger objectPayloadAlignment;
@property (readonly) NSUInteger objectPayloadDataSize;
@end
@protocol MTLObjectPayloadBindingClassExports_<JSExport, MTLBindingClassExports_>
@end
#pragma clang diagnostic pop