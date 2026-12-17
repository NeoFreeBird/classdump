//
#ifndef _TtC7MoneyUI24OnboardingViewController_h
#define _TtC7MoneyUI24OnboardingViewController_h
@import Foundation;

@class MoneyCore.OnboardingState ?, MoneyCore.OnboardingViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.OnboardingViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.OnboardingViewModel viewModel;
    MoneyCore.OnboardingState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI24OnboardingViewController_h */
