//
#ifndef _TtC12XVideoEditor19PreviewLiveCaptions_h
#define _TtC12XVideoEditor19PreviewLiveCaptions_h
@import Foundation;

@class XVideoEditor.PixelBufferPool, XVideoEditor.PreviewLiveCaptions._Phase, XVideoEditor.PreviewMeasurement ?, XVideoEditor.PreviewPlayer ?, XVideoEditor.PreviewPlayer _$sSgyc, XVideoEditor.RefreshTicking, XVideoEditor.VideoProject project_ __C.CGSize renderSizetSgyc, _$sSa -> XVideoEditor.PreviewPlayer _$sGyc, _$sSbyc, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewLiveCaptions : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.RefreshTicking _ticker;
    XVideoEditor.PixelBufferPool _outputPool;
    XVideoEditor.VideoProject project_ __C.CGSize renderSizetSgyc _latest;
    Swift.Array -> XVideoEditor.PreviewPlayer _$sGyc _players;
    XVideoEditor.PreviewPlayer _$sSgyc _onScreen;
    () -> Swift.Bool _isInBackground;
    XVideoEditor.PreviewMeasurement ? _measurement;
    XVideoEditor.PreviewLiveCaptions._Phase _phase;
    XVideoEditor.PreviewPlayer ? _awaitsDisplayOn;
}

@end

#endif /* _TtC12XVideoEditor19PreviewLiveCaptions_h */
