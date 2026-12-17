//
#ifndef _TtC7MoneyUI23PinChangeViewController_h
#define _TtC7MoneyUI23PinChangeViewController_h
@import Foundation;

@class MoneyCore.PinChangeState, MoneyCore.PinChangeViewModel, _$s13XDesignSystem33TrayPasscodeContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.PinChangeViewController : type metadata for XDesignSystem.TrayPasscodeContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.PinChangeViewModel viewModel;
    MoneyCore.PinChangeState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI23PinChangeViewController_h */
