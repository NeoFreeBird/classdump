//
#ifndef _TtC7MoneyUI30AccountReopeningViewController_h
#define _TtC7MoneyUI30AccountReopeningViewController_h
@import Foundation;

@class MoneyCore.AccountReopeningState ?, MoneyCore.AccountReopeningViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.AccountReopeningViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.AccountReopeningViewModel viewModel;
    MoneyCore.AccountReopeningState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30AccountReopeningViewController_h */
