//
#ifndef _TtC12XVideoEditor17TextOverlayLayout_h
#define _TtC12XVideoEditor17TextOverlayLayout_h
@import Foundation;

@class Swift.Bool, XVideoEditor.TextBorder ?, XVideoEditor.TextColoring, XVideoEditor.TextLayoutMetrics, XVideoEditor.TextOverlayView, XVideoEditor.VideoOverlayComposerDelegate ?, _$s12CoreGraphics7CGFloatVMn, _$s12XPhotoEditor10TextPresetVMn, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn ?, _$sSS, _TtCs12_SwiftObject, __C.CGPoint ?, __C.CGRect, __C.CGSize, __C.CGSize ?;

@interface XVideoEditor.TextOverlayLayout : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoOverlayComposerDelegate ? delegate;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never ? setNeedsRedrawLastFrameSubject;
    nominal type descriptor for CoreGraphics.CGFloat magnifier;
    nominal type descriptor for XPhotoEditor.TextPreset preset;
    XVideoEditor.TextColoring coloring;
    XVideoEditor.TextBorder ? border;
    Swift.String _text;
    __C.CGSize _frameSize;
    XVideoEditor.TextLayoutMetrics _metrics;
    __C.CGPoint ? _anchorPoint;
    __C.CGSize ? _renderedTextSize;
    XVideoEditor.TextOverlayView _textView;
    Swift.Bool _isDetached;
    Swift.Bool _isDetachedInPlace;
    Swift.Bool _isDetachedUpright;
    __C.CGRect _detachedBounds;
}

@end

#endif /* _TtC12XVideoEditor17TextOverlayLayout_h */
