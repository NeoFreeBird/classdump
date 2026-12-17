//
#ifndef _TtC7MoneyUI32CardOrderCustomizeViewController_h
#define _TtC7MoneyUI32CardOrderCustomizeViewController_h
@import Foundation;

@class MoneyCore.CardOrderCustomizeState ?, MoneyCore.CardOrderCustomizeViewModel, MoneyUI.CardInTrayView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSo7UILabelC, _$sSo7UILabelCSgXw;

@interface MoneyUI.CardOrderCustomizeViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardOrderCustomizeViewModel viewModel;
    __C.UILabel subtitleLabel;
    weak __C.UILabel? failureLabel;
    MoneyUI.CardInTrayView cardHolder;
    nominal type descriptor for XDesignSystem.ListItems namesList;
    nominal type descriptor for XDesignSystem.ListItems switchList;
    MoneyCore.CardOrderCustomizeState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI32CardOrderCustomizeViewController_h */
