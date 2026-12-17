//
#ifndef _TtC7MoneyUI22PinResetViewController_h
#define _TtC7MoneyUI22PinResetViewController_h
@import Foundation;

@class MoneyCore.PinResetState, MoneyCore.PinResetViewModel, _$s13XDesignSystem33TrayPasscodeContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSaySo6UIViewCG, _$syycSg;

@interface MoneyUI.PinResetViewController : type metadata for XDesignSystem.TrayPasscodeContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.PinResetViewModel viewModel;
    MoneyCore.PinResetState shown;
    [__C.UIView] entryViews;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)fontSizeDidChange;

@end

#endif /* _TtC7MoneyUI22PinResetViewController_h */
