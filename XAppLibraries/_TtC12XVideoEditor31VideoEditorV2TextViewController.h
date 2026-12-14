//
#ifndef _TtC12XVideoEditor31VideoEditorV2TextViewController_h
#define _TtC12XVideoEditor31VideoEditorV2TextViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class Swift.Bool, UIViewController, XVideoEditor.VideoEditorLayoutAnimation _$scSg ->, XVideoEditor.VideoEditorSliderView, XVideoEditor.VideoEditorV2SizeSliderBinding, XVideoEditor.VideoEditorV2TextEditResult _$scSg ->, XVideoEditor.VideoEditorV2TextFaceViewModel, XVideoEditor.VideoEditorV2TextFaceViewModel.TrayFadeReason ?, XVideoEditor.VideoEditorV2TextPosePresenter, XVideoEditor.VideoEditorV2TextPreviewPlacement, XVideoEditor.VideoEditorV2TextViewController.EditingState, XVideoEditor.VideoEditorV2TextViewController._Lifecycle, XVideoEditor.VideoEditorV2TextViewModel, XVideoEditor.VideoEditorV2TextVisit.Button _$scSg ->, XVideoEditor.VideoEditorV2ToolTrayTransition _$scSg ->, _$s12XPhotoEditor28MediaStyleTrayViewControllerCMn, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VideoEditorV2TextPreviewRequest _$ss5NeverOMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo22UITapGestureRecognizerC, _$sySbcSg, _$syycSg;

@interface XVideoEditor.VideoEditorV2TextViewController : UIViewController <UITextViewDelegate, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2TextViewModel viewModel;
    nominal type descriptor for XPhotoEditor.MediaStyleTrayViewController tray;
    XVideoEditor.VideoEditorSliderView sizeSlider;
    XVideoEditor.VideoEditorV2TextPosePresenter posePresenter;
    XVideoEditor.VideoEditorV2TextViewController.EditingState editingState;
    XVideoEditor.VideoEditorV2TextFaceViewModel _faceViewModel;
    XVideoEditor.VideoEditorV2SizeSliderBinding _sizeSliderBinding;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VideoEditorV2TextPreviewRequest nominal type descriptor for Swift.Never _previewRequests;
    __C.UITapGestureRecognizer _backgroundTap;
    Swift.Bool _hadText;
    XVideoEditor.VideoEditorV2TextViewController._Lifecycle _lifecycle;
    Swift.Bool _areSelectorsEnabled;
    XVideoEditor.VideoEditorV2TextFaceViewModel.TrayFadeReason ? _trayFadeReason;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
    XVideoEditor.VideoEditorV2TextPreviewPlacement placement;
    XVideoEditor.VideoEditorV2TextEditResult _$scSg -> onFinish;
    XVideoEditor.VideoEditorV2ToolTrayTransition _$scSg -> onTrayTransition;
    XVideoEditor.VideoEditorLayoutAnimation _$scSg -> onColorToolsExit;
    (() -> ())? onOutsideTap;
    XVideoEditor.VideoEditorV2TextVisit.Button _$scSg -> onButtonChange;
    ((Swift.Bool) -> ())? onDraftRestingChange;
    (() -> ())? onParkedDraftLeave;
}

/* instance methods */
- (void)textViewDidChange:(id)change;
- (void)textViewDidChangeSelection:(id)selection;
- (void)textViewDidBeginEditing:(id)editing;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewWillLayoutSubviews;
- (void)_didTapBackground:(id)background;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor31VideoEditorV2TextViewController_h */
