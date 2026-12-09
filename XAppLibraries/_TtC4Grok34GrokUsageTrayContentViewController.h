//
#ifndef _TtC4Grok34GrokUsageTrayContentViewController_h
#define _TtC4Grok34GrokUsageTrayContentViewController_h
@import Foundation;

@class Grok.GrokBotUsageReader, Grok.GrokMonthlySpendLimit ?, Grok.GrokMonthlySpendLimitVisit, Grok.GrokTopUpAccountState, Grok.GrokTopUpService, Grok.GrokUsageTrayContentViewController.GrokBotPool, Grok.GrokUsageTrayStateView, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSbyYaScMYccSg, _$sSi, _$syycSg;

@interface Grok.GrokUsageTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    (() -> ())? onTopUp;
    (() -> ())? onUpgrade;
    (() -> ())? onNotUnified;
    (@Swift.MainActor () async -> Swift.Bool)? onMonthlySpendLimit;
    Grok.GrokTopUpService service;
    Grok.GrokTopUpAccountState accountState;
    Swift.Bool isTopTier;
    Grok.GrokBotUsageReader grokBotUsage;
    Swift.Bool showsMonthlySpendLimitRow;
    Grok.GrokUsageTrayStateView stateView;
    nominal type descriptor for XDesignSystem.ListItems monthlySpendLimitList;
    Swift.Bool isMonthlySpendLimitRowVisible;
    Swift.Bool isOpeningMonthlySpendLimit;
    Grok.GrokMonthlySpendLimit ? monthlySpendLimit;
    Grok.GrokMonthlySpendLimitVisit monthlySpendLimitVisit;
    nominal type descriptor for Combine.AnyCancellable ? foregroundCancellable;
    nominal type descriptor for Combine.AnyCancellable ? cancellable;
    Grok.GrokUsageTrayContentViewController.GrokBotPool grokBotPool;
    Swift.Bool isTopUpEnabled;
    Swift.Bool hasRoutedNotUnified;
    Swift.Bool opensTopUp;
    Swift.Bool hasFinishedPresenting;
    Swift.Int revealsInFlight;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC4Grok34GrokUsageTrayContentViewController_h */
