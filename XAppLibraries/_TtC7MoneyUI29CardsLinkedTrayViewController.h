//
#ifndef _TtC7MoneyUI29CardsLinkedTrayViewController_h
#define _TtC7MoneyUI29CardsLinkedTrayViewController_h
@import Foundation;

@class MoneyCore.CardsLinkedTrayState ?, MoneyCore.CardsLinkedTrayViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.CardsLinkedTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardsLinkedTrayViewModel viewModel;
    MoneyCore.CardsLinkedTrayState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI29CardsLinkedTrayViewController_h */
