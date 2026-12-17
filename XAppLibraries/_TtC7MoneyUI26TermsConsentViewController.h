//
#ifndef _TtC7MoneyUI26TermsConsentViewController_h
#define _TtC7MoneyUI26TermsConsentViewController_h
@import Foundation;

@class MoneyCore.TermsConsentState ?, MoneyCore.TermsConsentViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.TermsConsentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.TermsConsentViewModel viewModel;
    MoneyCore.TermsConsentState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI26TermsConsentViewController_h */
