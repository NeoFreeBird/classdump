//
#ifndef _TtC7MoneyUI40AccountInviteeConfirmationViewController_h
#define _TtC7MoneyUI40AccountInviteeConfirmationViewController_h
@import Foundation;

@class MoneyCore.AccountInviteeConfirmationViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC;

@interface MoneyUI.AccountInviteeConfirmationViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AccountInviteeConfirmationViewModel viewModel;
    __C.UILabel questionLabel;
    __C.UILabel messageLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI40AccountInviteeConfirmationViewController_h */
