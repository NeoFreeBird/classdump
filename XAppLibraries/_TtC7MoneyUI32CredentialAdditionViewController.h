//
#ifndef _TtC7MoneyUI32CredentialAdditionViewController_h
#define _TtC7MoneyUI32CredentialAdditionViewController_h
@import Foundation;

@class MoneyCore.CredentialAdditionState, MoneyCore.CredentialAdditionViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.CredentialAdditionViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CredentialAdditionViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems factsList;
    MoneyCore.CredentialAdditionState shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI32CredentialAdditionViewController_h */
