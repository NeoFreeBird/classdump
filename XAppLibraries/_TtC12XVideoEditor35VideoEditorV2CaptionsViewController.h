//
#ifndef _TtC12XVideoEditor35VideoEditorV2CaptionsViewController_h
#define _TtC12XVideoEditor35VideoEditorV2CaptionsViewController_h
@import Foundation;

@class UIViewController, XVideoEditor.VideoEditorSliderView, XVideoEditor.VideoEditorV2CaptionsEditResult _$s_ -> XVideoEditor.CaptionsToolExit _$stcSg, XVideoEditor.VideoEditorV2CaptionsViewController._Lifecycle, XVideoEditor.VideoEditorV2CaptionsViewModel, XVideoEditor.VideoEditorV2SizeSliderBinding, XVideoEditor.VideoEditorV2TextFaceViewModel, XVideoEditor.VideoEditorV2TextFontViewModel, XVideoEditor.VideoEditorV2TextPreviewPlacement, XVideoEditor.VideoEditorV2ToolTrayTransition _$scSg ->, _$s12CoreGraphics7CGFloatVMn, _$s12XPhotoEditor28MediaStyleTrayViewControllerCMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2TextPreviewRequest _$ss5NeverOMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$syycSg;

@interface XVideoEditor.VideoEditorV2CaptionsViewController : UIViewController { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2CaptionsViewModel viewModel;
    nominal type descriptor for XPhotoEditor.MediaStyleTrayViewController tray;
    XVideoEditor.VideoEditorSliderView sizeSlider;
    XVideoEditor.VideoEditorV2TextFontViewModel fontViewModel;
    XVideoEditor.VideoEditorV2TextFaceViewModel _faceViewModel;
    XVideoEditor.VideoEditorV2SizeSliderBinding _sizeSliderBinding;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2TextPreviewRequest nominal type descriptor for Swift.Never _previewRequests;
    XVideoEditor.VideoEditorV2CaptionsViewController._Lifecycle _lifecycle;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
    XVideoEditor.VideoEditorV2TextPreviewPlacement placement;
    nominal type descriptor for CoreGraphics.CGFloat controlsRowHeight;
    XVideoEditor.VideoEditorV2CaptionsEditResult  first-element-marker  -> XVideoEditor.CaptionsToolExit _$stcSg onFinish;
    (() -> ())? onFinishWillBegin;
    XVideoEditor.VideoEditorV2ToolTrayTransition _$scSg -> onTrayTransition;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewWillLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor35VideoEditorV2CaptionsViewController_h */
