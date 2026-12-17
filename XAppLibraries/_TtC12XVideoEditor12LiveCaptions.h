//
#ifndef _TtC12XVideoEditor12LiveCaptions_h
#define _TtC12XVideoEditor12LiveCaptions_h
@import Foundation;

@class Swift.Bool, XVideoEditor.CaptionsPosition ?, XVideoEditor.CaptionsProcessor, XVideoEditor.LiveCaptions._TrackingView, XVideoEditor.PixelBufferPool, _$syycSg, _TtCs12_SwiftObject, __C.CGSize;

@interface XVideoEditor.LiveCaptions : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.CaptionsProcessor processor;
    __C.CGSize renderSize;
    (() -> ())? onAskedFrameDrawn;
    XVideoEditor.PixelBufferPool _pool;
    XVideoEditor.LiveCaptions._TrackingView _trackingView;
    Swift.Bool _isPrimed;
    XVideoEditor.CaptionsPosition ? _givenPosition;
}

@end

#endif /* _TtC12XVideoEditor12LiveCaptions_h */
