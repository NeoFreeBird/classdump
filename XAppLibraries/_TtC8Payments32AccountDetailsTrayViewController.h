//
#ifndef _TtC8Payments32AccountDetailsTrayViewController_h
#define _TtC8Payments32AccountDetailsTrayViewController_h
@import Foundation;

@class Payments.PaymentsContext, Payments.PaymentsContextPresenter, Payments.PaymentsContextServices, Swift.Bool, _$s13XDesignSystem23TrayHeaderConfigurationV9NavButtonOMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSS, _$sSo16UIViewControllerCSg, _$sSo6UIViewCSg;

@interface Payments.AccountDetailsTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    Swift.String accountID;
    Payments.PaymentsContext context;
    Payments.PaymentsContextServices services;
    Payments.PaymentsContextPresenter presenter;
    nominal type descriptor for XDesignSystem.TrayHeaderConfiguration.NavButton ? leadingButton;
    __C.UIView? avatarView;
    __C.UIViewController? hostingController;
    nominal type descriptor for Combine.AnyCancellable ? titleSubscription;
    Swift.String accountTitle;
    Swift.Bool isChangingAccount;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)preferredContentSizeDidChangeForChildContentContainer:(id)container;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC8Payments32AccountDetailsTrayViewController_h */
