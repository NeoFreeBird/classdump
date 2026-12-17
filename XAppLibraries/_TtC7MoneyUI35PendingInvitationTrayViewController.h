//
#ifndef _TtC7MoneyUI35PendingInvitationTrayViewController_h
#define _TtC7MoneyUI35PendingInvitationTrayViewController_h
@import Foundation;

@class MoneyCore.PendingInvitationTrayViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo7UILabelC;

@interface MoneyUI.PendingInvitationTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.PendingInvitationTrayViewModel viewModel;
    __C.UILabel messageLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI35PendingInvitationTrayViewController_h */
