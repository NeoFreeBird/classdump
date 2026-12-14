//
#ifndef _TtC12XVideoEditor12LiveCaptions_h
#define _TtC12XVideoEditor12LiveCaptions_h
@import Foundation;

@class Swift.Bool, XVideoEditor.CaptionsPosition ?, XVideoEditor.LiveCaptions._TrackingView, XVideoEditor.PixelBufferPool, XVideoEditor.VideoEditorCaptionsProcessor, _$syycSg, _TtCs12_SwiftObject, __C.CGSize;

@interface XVideoEditor.LiveCaptions : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorCaptionsProcessor processor;
    __C.CGSize renderSize;
    (() -> ())? onAskedFrameDrawn;
    XVideoEditor.PixelBufferPool _pool;
    XVideoEditor.LiveCaptions._TrackingView _trackingView;
    Swift.Bool _isPrimed;
    XVideoEditor.CaptionsPosition ? _givenPosition;
}

@end

#endif /* _TtC12XVideoEditor12LiveCaptions_h */
