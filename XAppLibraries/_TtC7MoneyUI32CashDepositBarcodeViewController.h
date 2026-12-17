//
#ifndef _TtC7MoneyUI32CashDepositBarcodeViewController_h
#define _TtC7MoneyUI32CashDepositBarcodeViewController_h
@import Foundation;

@class MoneyCore.CashDepositBarcodeState ?, MoneyCore.CashDepositBarcodeViewModel, Swift.Bool, _$s13XDesignSystem10LinkedTextCMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelCSgXw, _$sSo8NSObjectCSg;

@interface MoneyUI.CashDepositBarcodeViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CashDepositBarcodeViewModel viewModel;
    MoneyCore.CashDepositBarcodeState ? shown;
    weak __C.UILabel? messageLabel;
    nominal type descriptor for XDesignSystem.LinkedText ? disclaimerText;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable activeSubscriptions;
    Swift.Bool isOnScreen;
    __C.NSObject? brightnessToken;
    __C.NSObject? privacyToken;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI32CashDepositBarcodeViewController_h */
