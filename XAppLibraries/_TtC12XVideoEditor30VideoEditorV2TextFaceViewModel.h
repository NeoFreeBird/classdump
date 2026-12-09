//
#ifndef _TtC12XVideoEditor30VideoEditorV2TextFaceViewModel_h
#define _TtC12XVideoEditor30VideoEditorV2TextFaceViewModel_h
@import Foundation;

@class XVideoEditor.VideoEditorTextFillAppearance, XVideoEditor.VideoEditorV2StyleTarget, XVideoEditor.VideoEditorV2TextDisplayedFrame, XVideoEditor.VideoEditorV2TextFaceViewModel.ColorSelection ?, XVideoEditor.VideoEditorV2TextFaceViewModel.CustomColorsPlayback ?, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorColorEyedropperRequest _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.VideoEditorColorEyedropperRequest ? _$ss5NeverOMn, _$s7Combine9PublishedVMn XVideoEditor.VideoEditorV2TextFaceViewModel.ColorSelection, _$s7Combine9PublishedVMn XVideoEditor.VideoEditorV2TextFaceViewModel.CustomColorIndicator, _$s7Combine9PublishedVMn _$s12CoreGraphics7CGFloatVMn, _$s7Combine9PublishedVMn _$s12XPhotoEditor018MediaStyleTrayFillD0OMn, _$s7Combine9PublishedVMn _$s12XPhotoEditor27MediaStyleTrayColorControlsVMn, _$sSa -> XVideoEditor.VideoEditorCaptionColoring ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2TextFaceViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2StyleTarget _target;
    XVideoEditor.VideoEditorTextFillAppearance _fillAppearance;
    XVideoEditor.VideoEditorV2TextDisplayedFrame _displayedFrame;
    XVideoEditor.VideoEditorV2TextFaceViewModel.CustomColorsPlayback ? _customColorsPlayback;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.VideoEditorColorEyedropperRequest ? nominal type descriptor for Swift.Never _colorEyedropperRequest;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorColorEyedropperRequest nominal type descriptor for Swift.Never _colorEyedropperRequestsToHost;
    nominal type descriptor for Combine.AnyCancellable ? _displayedFrameCancellable;
    XVideoEditor.VideoEditorV2TextFaceViewModel.ColorSelection ? _lastCustomSelection;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
    nominal type descriptor for Combine.Published nominal type descriptor for CoreGraphics.CGFloat _textMagnifierValue;
    nominal type descriptor for Combine.Published nominal type descriptor for XPhotoEditor.MediaStyleTrayFillStyle _fill;
    nominal type descriptor for Combine.Published XVideoEditor.VideoEditorV2TextFaceViewModel.ColorSelection _colorSelection;
    nominal type descriptor for Combine.Published XVideoEditor.VideoEditorV2TextFaceViewModel.CustomColorIndicator _customColorIndicator;
    nominal type descriptor for Combine.Published nominal type descriptor for XPhotoEditor.MediaStyleTrayColorControls _colorControlsState;
    Swift.Array -> XVideoEditor.VideoEditorCaptionColoring ? $__lazy_storage_$_styleTrayColorings;
}

@end

#endif /* _TtC12XVideoEditor30VideoEditorV2TextFaceViewModel_h */
