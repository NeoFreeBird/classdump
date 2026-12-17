//
#ifndef _TtC7MoneyUI27ChallengeCodeViewController_h
#define _TtC7MoneyUI27ChallengeCodeViewController_h
@import Foundation;

@class MoneyCore.ChallengePromptCode, MoneyCore.ChallengePromptViewModel, Swift.Bool, _$s13XDesignSystem30TrayInputContentViewControllerCN, _$s7Combine14AnyCancellableCMn ?, _$sSS, _$sSSSg, _$sSi;

@interface MoneyUI.ChallengeCodeViewController : type metadata for XDesignSystem.TrayInputContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.ChallengePromptViewModel viewModel;
    MoneyCore.ChallengePromptCode code;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Int clearedEntriesShown;
    Swift.String digits;
    Swift.String? newCodeTitleShown;
    Swift.Bool isNewCodeEnabledShown;
}

/* instance methods */
- (void)viewDidLoad;

@end

#endif /* _TtC7MoneyUI27ChallengeCodeViewController_h */
