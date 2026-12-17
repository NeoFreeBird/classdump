//
#ifndef _TtC7MoneyUI27OnboardingPinViewController_h
#define _TtC7MoneyUI27OnboardingPinViewController_h
@import Foundation;

@class MoneyCore.OnboardingPinState, MoneyCore.OnboardingPinViewModel, _$s13XDesignSystem33TrayPasscodeContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelC, _$syycSg;

@interface MoneyUI.OnboardingPinViewController : type metadata for XDesignSystem.TrayPasscodeContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.OnboardingPinViewModel viewModel;
    __C.UILabel titleLabel;
    MoneyCore.OnboardingPinState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)fontSizeDidChange;

@end

#endif /* _TtC7MoneyUI27OnboardingPinViewController_h */
