//
#ifndef _TtC7MoneyUI30PoliciesAndTermsViewController_h
#define _TtC7MoneyUI30PoliciesAndTermsViewController_h
@import Foundation;

@class MoneyCore.PoliciesAndTermsViewModel, MoneyUI.FundsSafetyView ?, UIViewController, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSa -> MoneyCore.PoliciesAndTermsRow ?, _$sSo12UIScrollViewC;

@interface MoneyUI.PoliciesAndTermsViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.PoliciesAndTermsViewModel viewModel;
    __C.UIScrollView scrollView;
    nominal type descriptor for XDesignSystem.ListItems list;
    Swift.Array -> MoneyCore.PoliciesAndTermsRow ? shownRows;
    MoneyUI.FundsSafetyView ? fundsSafetyView;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30PoliciesAndTermsViewController_h */
