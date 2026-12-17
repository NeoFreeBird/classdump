//
#ifndef _TtC7MoneyUI30TermsConsentLinkViewController_h
#define _TtC7MoneyUI30TermsConsentLinkViewController_h
@import Foundation;

@class MoneyCore.TermsConsentLinkViewModel, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewCSg;

@interface MoneyUI.TermsConsentLinkViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.TermsConsentLinkViewModel viewModel;
    __C.UIActivityIndicatorView spinner;
    __C.UIView? messageView;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30TermsConsentLinkViewController_h */
