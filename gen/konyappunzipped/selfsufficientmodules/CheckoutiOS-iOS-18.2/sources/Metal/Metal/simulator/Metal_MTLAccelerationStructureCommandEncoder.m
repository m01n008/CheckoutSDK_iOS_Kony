#import <objc/runtime.h>
#import "allincludes.h"
#import <NFIUtility/CallbackSupport.h>
#import <NFIUtility/PointerSupport.h>
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wformat-security"
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
#pragma clang diagnostic ignored "-Wincompatible-pointer-types"
#pragma clang diagnostic ignored "-Wnullability-completeness"
static void addProtocols()
{
	class_addProtocol([MTLAccelerationStructurePassSampleBufferAttachmentDescriptor class], @protocol(MTLAccelerationStructurePassSampleBufferAttachmentDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructurePassSampleBufferAttachmentDescriptor class], @protocol(MTLAccelerationStructurePassSampleBufferAttachmentDescriptorClassExports));
	class_addProtocol([MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArray class], @protocol(MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArrayInstanceExports));
	class_addProtocol([MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArray class], @protocol(MTLAccelerationStructurePassSampleBufferAttachmentDescriptorArrayClassExports));
	class_addProtocol([MTLAccelerationStructurePassDescriptor class], @protocol(MTLAccelerationStructurePassDescriptorInstanceExports));
	class_addProtocol([MTLAccelerationStructurePassDescriptor class], @protocol(MTLAccelerationStructurePassDescriptorClassExports));
}
static void registerCFunctions(JSContext* context)
{
}
static void registerEnumConstants(JSContext* context)
{

	context[@"MTLAccelerationStructureRefitOptionVertexData"] = @1UL;
	context[@"MTLAccelerationStructureRefitOptionPerPrimitiveData"] = @2UL;

}
static void registerGlobalConstants(JSContext* context)
{
	void* p; p = NULL;
}
void Metal_MTLAccelerationStructureCommandEncoderProtocols()
{
	(void)@protocol(MTLAccelerationStructureCommandEncoder);
}
void load_Metal_MTLAccelerationStructureCommandEncoder_symbols(JSContext* context)
{
    addProtocols();
    registerEnumConstants(context);
    registerCFunctions(context);
    registerGlobalConstants(context);
}
#pragma clang diagnostic pop
