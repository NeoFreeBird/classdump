//
#ifndef _TtC12XVideoEditor15PreviewLiveText_h
#define _TtC12XVideoEditor15PreviewLiveText_h
@import Foundation;

@class Swift.Bool, XVideoEditor.PixelBufferPool, XVideoEditor.PreviewLiveText._Edit ?, XVideoEditor.PreviewLiveText._Phase, XVideoEditor.PreviewMeasurement ?, XVideoEditor.PreviewPlayer ?, XVideoEditor.PreviewPlayer _$sSgyc, XVideoEditor.RefreshTicking, _$sSayyycG, _$sSbyc, _$sSd, _TtCs12_SwiftObject;

@interface XVideoEditor.PreviewLiveText : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.RefreshTicking _ticker;
    XVideoEditor.PixelBufferPool _outputPool;
    XVideoEditor.PreviewPlayer _$sSgyc _target;
    XVideoEditor.PreviewPlayer _$sSgyc _onScreen;
    () -> Swift.Bool _isInBackground;
    XVideoEditor.PreviewMeasurement ? _measurement;
    XVideoEditor.PreviewLiveText._Phase _phase;
    Swift.Double _latestStepAt;
    Swift.Bool _awaitsDisplay;
    XVideoEditor.PreviewPlayer ? _restoresOnForeground;
    XVideoEditor.PreviewLiveText._Edit ? _edit;
    Swift.Bool _editReturnsOnForeground;
    [() -> ()] _whenCommittedShows;
}

@end

#endif /* _TtC12XVideoEditor15PreviewLiveText_h */
