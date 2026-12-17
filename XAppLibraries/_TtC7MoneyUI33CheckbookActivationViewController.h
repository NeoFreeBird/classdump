//
#ifndef _TtC7MoneyUI33CheckbookActivationViewController_h
#define _TtC7MoneyUI33CheckbookActivationViewController_h
@import Foundation;

@class MoneyCore.CheckbookActivationState, MoneyCore.CheckbookActivationViewModel, _$s13XDesignSystem33TrayPasscodeContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CheckbookActivationViewController : type metadata for XDesignSystem.TrayPasscodeContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CheckbookActivationViewModel viewModel;
    MoneyCore.CheckbookActivationState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI33CheckbookActivationViewController_h */
