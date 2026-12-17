//
#ifndef _TtC7MoneyUI26MoneyClosureViewController_h
#define _TtC7MoneyUI26MoneyClosureViewController_h
@import Foundation;

@class MoneyCore.MoneyClosureState, MoneyCore.MoneyClosureViewModel, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.MoneyClosureViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.MoneyClosureViewModel viewModel;
    MoneyCore.MoneyClosureState shown;
    Swift.Bool lockLastTold;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI26MoneyClosureViewController_h */
