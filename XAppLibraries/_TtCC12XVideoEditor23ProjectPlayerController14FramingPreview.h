//
#ifndef _TtCC12XVideoEditor23ProjectPlayerController14FramingPreview_h
#define _TtCC12XVideoEditor23ProjectPlayerController14FramingPreview_h
@import Foundation;

@class Swift.Bool XVideoEditor.SerialStage XVideoEditor.VideoEditorCropProcessor _$sG_ -> XVideoEditor.ProjectFrameRenderer XVideoEditor.PreviewFrameProcessor.DrawnFrame __C.CGSize XVideoEditor.PixelBufferPool _$stYaYbc, XVideoEditor.PixelBufferPool, XVideoEditor.PreviewFramingSession ?, XVideoEditor.PreviewMeasurement ?, XVideoEditor.PreviewPlayer ?, XVideoEditor.PreviewPlayer _$sSgyc, XVideoEditor.ProjectPlayerController.FramingPreview._WaitingBegin ?, XVideoEditor.RefreshTicking _$syScMYcc, _$sSbyc, _TtCs12_SwiftObject;

@interface XVideoEditor.ProjectPlayerController.FramingPreview : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.RefreshTicking _$syScMYcc _makeTicker;
    Swift.Bool XVideoEditor.SerialStage XVideoEditor.VideoEditorCropProcessor _$sG_ -> XVideoEditor.ProjectFrameRenderer XVideoEditor.PreviewFrameProcessor.DrawnFrame __C.CGSize XVideoEditor.PixelBufferPool _$stYaYbc _warm;
    XVideoEditor.PixelBufferPool _outputPool;
    XVideoEditor.PreviewMeasurement ? _measurement;
    XVideoEditor.PreviewPlayer _$sSgyc _target;
    () -> Swift.Bool _isInBackground;
    XVideoEditor.PreviewFramingSession ? session;
    XVideoEditor.ProjectPlayerController.FramingPreview._WaitingBegin ? _waitingBegin;
    XVideoEditor.PreviewPlayer ? _restoresOnForeground;
}

@end

#endif /* _TtCC12XVideoEditor23ProjectPlayerController14FramingPreview_h */
