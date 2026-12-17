//
#ifndef _TtC7MoneyUI31AccountInvitationViewController_h
#define _TtC7MoneyUI31AccountInvitationViewController_h
@import Foundation;

@class MoneyCore.AccountInvitationPageNotice ?, MoneyCore.AccountInvitationSignUpOffer ?, MoneyCore.AccountInvitationViewModel, MoneyUI.MoneyMessageView ?, Swift.Bool, UIViewController, _$s13XDesignSystem10LinkedTextCMn, _$s13XDesignSystem6ButtonCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelCSgXw, _$syycSg;

@interface MoneyUI.AccountInvitationViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? onFlowLockChange;
    Swift.Bool locksTheFlow;
    MoneyCore.AccountInvitationViewModel viewModel;
    __C.UIActivityIndicatorView spinner;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIStackView footerStack;
    nominal type descriptor for XDesignSystem.LinkedText legalText;
    weak __C.UILabel? offerTitleLabel;
    nominal type descriptor for XDesignSystem.Button ? acceptButton;
    MoneyUI.MoneyMessageView ? noticeView;
    MoneyCore.AccountInvitationSignUpOffer ? offerShown;
    Swift.Bool acceptWaitsShown;
    MoneyCore.AccountInvitationPageNotice ? noticeShown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI31AccountInvitationViewController_h */
