//
#ifndef _TtC7MoneyUI28TransferReviewViewController_h
#define _TtC7MoneyUI28TransferReviewViewController_h
@import Foundation;

@class MoneyCore.TransferReviewState ?, MoneyCore.TransferReviewViewModel, MoneyUI.MoneyConfirmationHeadingView, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.TransferReviewViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.TransferReviewViewModel viewModel;
    __C.UILabel failureLabel;
    MoneyUI.MoneyConfirmationHeadingView heading;
    MoneyCore.TransferReviewState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUI28TransferReviewViewController_h */
