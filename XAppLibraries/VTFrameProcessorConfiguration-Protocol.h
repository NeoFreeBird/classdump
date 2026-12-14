//
#ifndef VTFrameProcessorConfiguration_Protocol_h
#define VTFrameProcessorConfiguration_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@class NSArray, NSDictionary;

@protocol VTFrameProcessorConfiguration <NSObject>

@required

@property (nonatomic, readonly) NSArray *frameSupportedPixelFormats;
@property (nonatomic, readonly) NSDictionary *sourcePixelBufferAttributes;
@property (nonatomic, readonly) NSDictionary *destinationPixelBufferAttributes;
@property (nonatomic, readonly) long long nextFrameCount;
@property (nonatomic, readonly) long long previousFrameCount;

@property (class, nonatomic, readonly) _Bool supported;
@property (class, nonatomic, readonly) _Bool supported;
@property (class, nonatomic, readonly) struct { int x0; int x1; } maximumDimensions;
@property (class, nonatomic, readonly) struct { int x0; int x1; } minimumDimensions;

/* class methods */
+ (_Bool)isSupported;
+ (_Bool)isSupported;

@optional

@end

#endif /* VTFrameProcessorConfiguration_Protocol_h */
