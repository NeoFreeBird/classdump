//
#ifndef _TtC7MoneyUI30ChallengeFailureViewController_h
#define _TtC7MoneyUI30ChallengeFailureViewController_h
@import Foundation;

@class MoneyCore.ChallengePromptFailureContent, MoneyCore.ChallengePromptViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN;

@interface MoneyUI.ChallengeFailureViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ChallengePromptViewModel viewModel;
    MoneyCore.ChallengePromptFailureContent failure;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30ChallengeFailureViewController_h */
