//
#ifndef _TtC15XVideoUpscaling35XVideoMetalFXSpatialUpscalingEngine_h
#define _TtC15XVideoUpscaling35XVideoMetalFXSpatialUpscalingEngine_h
@import Foundation;

@class Swift.Bool, XVideoUpscaling.XVideoMetalContext, XVideoUpscaling.XVideoPixelBufferPool, _$sSo18MTLFXSpatialScaler_pSg, _TtCs12_SwiftObject;

@interface XVideoUpscaling.XVideoMetalFXSpatialUpscalingEngine : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoUpscaling.XVideoMetalContext context;
    XVideoUpscaling.XVideoPixelBufferPool pool;
    __C.MTLFXSpatialScaler? scaler;
    Swift.Bool scalerUsesLinearColor;
}

@end

#endif /* _TtC15XVideoUpscaling35XVideoMetalFXSpatialUpscalingEngine_h */
