//
#ifndef _TtC12XVideoEditor36VideoEditorV2CaptionsStatusPresenter_h
#define _TtC12XVideoEditor36VideoEditorV2CaptionsStatusPresenter_h
@import Foundation;

@class Swift.Bool, XVideoEditor.VideoEditorCaptionsStatusPillView.Mode ?, XVideoEditor.VideoEditorV2CaptionsStatusPill ?, XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Environment, XVideoEditor.VideoEditorV2CaptionsStatusPresenter.FailureFocus, _$s12CoreGraphics7CGFloatVMn, _$sSD -> XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Wait _$sSi, _$sSbyScMYcc, _$sSh -> XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Cover, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo6UIViewC, _$syyScMYcc, _TtCs12_SwiftObject, __C.CGRect;

@interface XVideoEditor.VideoEditorV2CaptionsStatusPresenter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.UIView _container;
    XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Environment _environment;
    @Swift.MainActor () -> Swift.Bool _isScreenInFront;
    @Swift.MainActor () -> () _onRetry;
    @Swift.MainActor () -> () _onFailureTimedOut;
    XVideoEditor.VideoEditorV2CaptionsStatusPill ? _pill;
    XVideoEditor.VideoEditorCaptionsStatusPillView.Mode ? _shown;
    Swift.Set -> XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Cover _covers;
    Swift.Bool _isAppActive;
    __C.CGRect _preview;
    nominal type descriptor for CoreGraphics.CGFloat _displayScale;
    Swift.Dictionary -> XVideoEditor.VideoEditorV2CaptionsStatusPresenter.Wait Swift.Int _waits;
    Swift.Int _waitsStarted;
    XVideoEditor.VideoEditorCaptionsStatusPillView.Mode ? _told;
    XVideoEditor.VideoEditorV2CaptionsStatusPresenter.FailureFocus _failureFocus;
    Swift.Bool _hasEnded;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@end

#endif /* _TtC12XVideoEditor36VideoEditorV2CaptionsStatusPresenter_h */
