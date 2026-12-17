//
#ifndef _TtC7MoneyUI29InterestDetailsViewController_h
#define _TtC7MoneyUI29InterestDetailsViewController_h
@import Foundation;

@class MoneyCore.InterestDetailsState ?, MoneyCore.InterestDetailsViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.InterestDetailsViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.InterestDetailsViewModel viewModel;
    MoneyCore.InterestDetailsState ? shownState;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI29InterestDetailsViewController_h */
