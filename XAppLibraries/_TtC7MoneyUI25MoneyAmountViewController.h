//
#ifndef _TtC7MoneyUI25MoneyAmountViewController_h
#define _TtC7MoneyUI25MoneyAmountViewController_h
@import Foundation;

@class MoneyUI.MoneyAmountViewController.Content ?, MoneyUI.MoneyMemoFieldControl ?, MoneyUI.MoneyWarningNoticeView ?, Swift.Bool, UIViewController, _$s13XDesignSystem25NumberInputViewControllerCMn ?, _$s13XDesignSystem6ButtonCMn, _$s13XDesignSystem9ButtonRowCMn, _$s7Combine19CurrentValueSubjectCMn _$ss5Int64VMn _$ss5NeverOMn, _$sSS, _$sSa -> MoneyUI.TransferPartyRowView, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo11UIStackViewC, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewC, _$ss5Int64VMn _$scSg ->, _$sySicSg, _$syycSg;

@interface MoneyUI.MoneyAmountViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? onFlowLockChange;
    nominal type descriptor for Swift.Int64 _$scSg -> onAmountChange;
    ((Swift.Int) -> ())? onRowTap;
    (() -> ())? onContinue;
    (() -> ())? onSecondaryAction;
    (() -> ())? onSwap;
    (() -> ())? onMemoTap;
    (() -> ())? onAmountSwitch;
    (() -> ())? onWarningDismiss;
    (() -> ())? onLimitNoteTap;
    __C.UIView container;
    __C.UIStackView parties;
    __C.UIView inputHolder;
    nominal type descriptor for XDesignSystem.Button swapButton;
    Swift.Int swapTurns;
    nominal type descriptor for XDesignSystem.Button continueButton;
    nominal type descriptor for XDesignSystem.Button secondaryButton;
    nominal type descriptor for XDesignSystem.ButtonRow buttonRow;
    Swift.Array -> MoneyUI.TransferPartyRowView rows;
    nominal type descriptor for Combine.CurrentValueSubject nominal type descriptor for Swift.Int64 nominal type descriptor for Swift.Never amountMicros;
    nominal type descriptor for Combine.CurrentValueSubject nominal type descriptor for Swift.Int64 nominal type descriptor for Swift.Never secondAmountMicros;
    Swift.Bool isShowingAmounts;
    nominal type descriptor for XDesignSystem.NumberInputViewController ? input;
    MoneyUI.MoneyMemoFieldControl ? memoField;
    MoneyUI.MoneyWarningNoticeView ? warningView;
    __C.NSLayoutConstraint? $__lazy_storage_$_partiesFitBesideSwap;
    Swift.String continueTitle;
    MoneyUI.MoneyAmountViewController.Content ? shown;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable typedSubscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI25MoneyAmountViewController_h */
