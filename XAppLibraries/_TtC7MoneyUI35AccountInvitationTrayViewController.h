//
#ifndef _TtC7MoneyUI35AccountInvitationTrayViewController_h
#define _TtC7MoneyUI35AccountInvitationTrayViewController_h
@import Foundation;

@class MoneyCore.AccountInvitationTrayState, MoneyCore.AccountInvitationTrayViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.AccountInvitationTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AccountInvitationTrayViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems factsList;
    MoneyCore.AccountInvitationTrayState shown;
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

#endif /* _TtC7MoneyUI35AccountInvitationTrayViewController_h */
