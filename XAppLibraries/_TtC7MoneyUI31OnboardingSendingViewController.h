//
#ifndef _TtC7MoneyUI31OnboardingSendingViewController_h
#define _TtC7MoneyUI31OnboardingSendingViewController_h
@import Foundation;

@class MoneyCore.OnboardingSendingState ?, MoneyCore.OnboardingSendingViewModel, MoneyUI.MoneyTrayWaitView ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$syycSg;

@interface MoneyUI.OnboardingSendingViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.OnboardingSendingViewModel viewModel;
    MoneyCore.OnboardingSendingState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    MoneyUI.MoneyTrayWaitView ? screenWaitView;
    (() -> ())? onTrayLockChange;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI31OnboardingSendingViewController_h */
