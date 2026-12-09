//
#ifndef _TtC12XVideoEditor22PreviewLayoutAnimation_h
#define _TtC12XVideoEditor22PreviewLayoutAnimation_h
@import Foundation;

@class XVideoEditor.PixelBufferPool, XVideoEditor.PreviewFrameProcessor.LayoutBlendOverride ?, XVideoEditor.PreviewFrameProcessor.LayoutBlendOverride _$sSgc ->, XVideoEditor.PreviewLayoutAnimation._Phase, XVideoEditor.PreviewPlayer _$sSgyc, XVideoEditor.RefreshTicking, _$s10Foundation4UUIDVMn ?, _$sSa -> XVideoEditor.PreviewLayoutAnimation._CachedBackdrop, _$sScTyyt _$ss5NeverOMn ?, _$sSdyc, _$syyc, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewLayoutAnimation : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.RefreshTicking _ticker;
    () -> Swift.Double _now;
    XVideoEditor.PreviewFrameProcessor.LayoutBlendOverride _$sSgc -> _show;
    () -> () _redraw;
    Swift.Bool XVideoEditor.PreviewLayoutAnimation.Run function type (escaping) _hasLanded;
    () -> () _didFinish;
    XVideoEditor.PreviewPlayer _$sSgyc _target;
    XVideoEditor.PixelBufferPool _outputPool;
    XVideoEditor.PreviewLayoutAnimation._Phase _phase;
    XVideoEditor.PreviewFrameProcessor.LayoutBlendOverride ? _shown;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _warmUp;
    Swift.Array -> XVideoEditor.PreviewLayoutAnimation._CachedBackdrop _backdrops;
    nominal type descriptor for Foundation.UUID ? _backdropsClipID;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _prewarm;
}

@end

#endif /* _TtC12XVideoEditor22PreviewLayoutAnimation_h */
