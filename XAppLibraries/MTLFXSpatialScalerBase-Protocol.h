//
#ifndef MTLFXSpatialScalerBase_Protocol_h
#define MTLFXSpatialScalerBase_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol MTLFence, MTLTexture;

@protocol MTLFXSpatialScalerBase <NSObject>

@required

@property (nonatomic, readonly) unsigned long long colorTextureUsage;
@property (nonatomic, readonly) unsigned long long outputTextureUsage;
@property (nonatomic) long long inputContentWidth;
@property (nonatomic) long long inputContentHeight;
@property (nonatomic, retain) id <MTLTexture> colorTexture;
@property (nonatomic, retain) id <MTLTexture> outputTexture;
@property (nonatomic, readonly) unsigned long long colorTextureFormat;
@property (nonatomic, readonly) unsigned long long outputTextureFormat;
@property (nonatomic, readonly) long long inputWidth;
@property (nonatomic, readonly) long long inputHeight;
@property (nonatomic, readonly) long long outputWidth;
@property (nonatomic, readonly) long long outputHeight;
@property (nonatomic, readonly) long long colorProcessingMode;
@property (nonatomic, retain) id <MTLFence> fence;

@optional

@end

#endif /* MTLFXSpatialScalerBase_Protocol_h */
