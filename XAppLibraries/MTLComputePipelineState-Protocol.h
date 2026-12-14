//
#ifndef MTLComputePipelineState_Protocol_h
#define MTLComputePipelineState_Protocol_h
@import Foundation;

#include "MTLAllocation-Protocol.h"
#include "MTLDevice-Protocol.h"
#include "NSObject-Protocol.h"

@class MTLComputePipelineReflection, NSString;

@protocol MTLComputePipelineState <MTLAllocation, NSObject>

@required

@property (nonatomic, readonly) NSString *label;
@property (nonatomic, readonly) MTLComputePipelineReflection *reflection;
@property (nonatomic, readonly) id <MTLDevice> device;
@property (nonatomic, readonly) long long maxTotalThreadsPerThreadgroup;
@property (nonatomic, readonly) long long threadExecutionWidth;
@property (nonatomic, readonly) long long staticThreadgroupMemoryLength;
@property (nonatomic, readonly) _Bool supportIndirectCommandBuffers;
@property (nonatomic, readonly) struct MTLResourceID { unsigned long long x0; } gpuResourceID;
@property (nonatomic, readonly) long long shaderValidation;
@property (nonatomic, readonly) struct { unsigned long long x0; unsigned long long x1; unsigned long long x2; } requiredThreadsPerThreadgroup;
@property (nonatomic, readonly) long long forwardProgressUsage;

/* required instance methods */
- (id)functionHandleWithName:(id)name;
- (id)functionHandleWithName:(id)name;
- (id)functionHandleWithBinaryFunction:(id)function;
- (id)functionHandleWithBinaryFunction:(id)function;
- (id)newComputePipelineStateWithBinaryFunctions:(id)functions error:(id *)error;
- (id)newComputePipelineStateWithBinaryFunctions:(id)functions error:(id *)error;
- (unsigned long long)imageblockMemoryLengthForDimensions:(struct { unsigned long long x0; unsigned long long x1; unsigned long long x2; })dimensions;
- (unsigned long long)imageblockMemoryLengthForDimensions:(struct { unsigned long long x0; unsigned long long x1; unsigned long long x2; })dimensions;
- (id)functionHandleWithFunction:(id)function;
- (id)functionHandleWithFunction:(id)function;
- (id)newComputePipelineStateWithAdditionalBinaryFunctions:(id)functions error:(id *)error;
- (id)newComputePipelineStateWithAdditionalBinaryFunctions:(id)functions error:(id *)error;
- (id)newVisibleFunctionTableWithDescriptor:(id)descriptor;
- (id)newVisibleFunctionTableWithDescriptor:(id)descriptor;
- (id)newIntersectionFunctionTableWithDescriptor:(id)descriptor;
- (id)newIntersectionFunctionTableWithDescriptor:(id)descriptor;
- (unsigned long long)recommendedPersistentThreadgroupsPerGridForThreadsPerThreadgroup:(struct { unsigned long long x0; unsigned long long x1; unsigned long long x2; })threadgroup;
- (unsigned long long)recommendedPersistentThreadgroupsPerGridForThreadsPerThreadgroup:(struct { unsigned long long x0; unsigned long long x1; unsigned long long x2; })threadgroup;

@optional

@end

#endif /* MTLComputePipelineState_Protocol_h */
