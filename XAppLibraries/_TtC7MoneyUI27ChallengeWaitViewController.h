//
#ifndef _TtC7MoneyUI27ChallengeWaitViewController_h
#define _TtC7MoneyUI27ChallengeWaitViewController_h
@import Foundation;

@class MoneyCore.ChallengePromptViewModel, MoneyCore.ChallengePromptWaiting, MoneyUI.MoneyTrayWaitView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?;

@interface MoneyUI.ChallengeWaitViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ChallengePromptViewModel viewModel;
    MoneyCore.ChallengePromptWaiting waiting;
    MoneyUI.MoneyTrayWaitView waitView;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI27ChallengeWaitViewController_h */
