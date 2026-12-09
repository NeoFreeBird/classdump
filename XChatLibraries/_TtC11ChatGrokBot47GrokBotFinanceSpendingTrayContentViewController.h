//
#ifndef _TtC11ChatGrokBot47GrokBotFinanceSpendingTrayContentViewController_h
#define _TtC11ChatGrokBot47GrokBotFinanceSpendingTrayContentViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotFinanceHeadingView, ChatGrokBot.GrokBotFinanceMonthNavView, ChatGrokBot.GrokBotFinanceRowsView, ChatGrokBot.GrokBotFinanceSpending, ChatGrokBot.GrokBotFinanceSpendingSummaryView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListGroupCMn ?, _$sSa -> ChatGrokBot.GrokBotFinanceSpendingPeriodLines, _$sSi, _$sSiSg, _$sSo7UILabelCSgSg;

@interface ChatGrokBot.GrokBotFinanceSpendingTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotFinanceHeadingView categoriesHeadingView;
    ChatGrokBot.GrokBotFinanceRowsView categoriesView;
    ChatGrokBot.GrokBotFinanceHeadingView largestHeadingView;
    ChatGrokBot.GrokBotFinanceRowsView largestView;
    ChatGrokBot.GrokBotFinanceMonthNavView monthNavView;
    Swift.Array -> ChatGrokBot.GrokBotFinanceSpendingPeriodLines periods;
    ChatGrokBot.GrokBotFinanceSpending spending;
    ChatGrokBot.GrokBotFinanceSpendingSummaryView summaryView;
    nominal type descriptor for XDesignSystem.ListGroup ? $__lazy_storage_$_categoriesGroup;
    __C.UILabel?? $__lazy_storage_$_filterLabel;
    nominal type descriptor for XDesignSystem.ListGroup ? $__lazy_storage_$_largestGroup;
    __C.UILabel?? $__lazy_storage_$_noteLabel;
    nominal type descriptor for XDesignSystem.ListGroup ? $__lazy_storage_$_summaryGroup;
    Swift.Int? selectedIndex;
    Swift.Int shownIndex;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot47GrokBotFinanceSpendingTrayContentViewController_h */
