//
#ifndef _TtC7MoneyUI33CheckDepositCaptureViewController_h
#define _TtC7MoneyUI33CheckDepositCaptureViewController_h
@import Foundation;

@class MoneyCore.CheckDepositCaptureState ?, MoneyCore.CheckDepositCaptureViewModel, MoneyUI.CheckCamera, MoneyUI.CheckShutterButton, Swift.Bool, UIViewController, _$s13XDesignSystem4BlurCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo23UIActivityIndicatorViewC, _$sSo26AVCaptureVideoPreviewLayerC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.CheckDepositCaptureViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckDepositCaptureViewModel viewModel;
    MoneyUI.CheckCamera camera;
    MoneyCore.CheckDepositCaptureState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Bool isTakingPicture;
    (() -> ())? onFlowLockChange;
    __C.AVCaptureVideoPreviewLayer previewLayer;
    nominal type descriptor for XDesignSystem.Blur blurView;
    __C.CAShapeLayer bracketLayer;
    __C.UIView dimmingView;
    __C.UIImageView templateView;
    __C.UIActivityIndicatorView spinner;
    __C.UIImageView storedView;
    __C.UILabel messageLabel;
    MoneyUI.CheckShutterButton shutterButton;
}

@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidLayoutSubviews;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)takePicture;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33CheckDepositCaptureViewController_h */
