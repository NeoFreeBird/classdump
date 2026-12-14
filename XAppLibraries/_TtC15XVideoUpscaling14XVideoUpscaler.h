//
#ifndef _TtC15XVideoUpscaling14XVideoUpscaler_h
#define _TtC15XVideoUpscaling14XVideoUpscaler_h
@import Foundation;

@class DispatchQueue, XVideoUpscaling.FrameStages, XVideoUpscaling.XVideoUpscalingOptions, _$sSi, _TtCs12_SwiftObject, __C.CMTime ?;

@interface XVideoUpscaling.XVideoUpscaler : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoUpscaling.XVideoUpscalingOptions options;
    XVideoUpscaling.FrameStages stages;
    DispatchQueue queue;
    __C.CMTime ? lastPresentationTime;
    Swift.Int framesInFlight;
}

@end

#endif /* _TtC15XVideoUpscaling14XVideoUpscaler_h */
