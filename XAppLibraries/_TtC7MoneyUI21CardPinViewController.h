//
#ifndef _TtC7MoneyUI21CardPinViewController_h
#define _TtC7MoneyUI21CardPinViewController_h
@import Foundation;

@class MoneyCore.CardPinState, MoneyCore.CardPinViewModel, _$s13XDesignSystem33TrayPasscodeContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CardPinViewController : type metadata for XDesignSystem.TrayPasscodeContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardPinViewModel viewModel;
    MoneyCore.CardPinState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI21CardPinViewController_h */
