//
#ifndef _TtC11ChatGrokBot51GrokBotFinanceTransactionsTrayContentViewController_h
#define _TtC11ChatGrokBot51GrokBotFinanceTransactionsTrayContentViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotFinanceTabsView, ChatGrokBot.GrokBotFinanceTransactionQuery, ChatGrokBot.GrokBotFinanceTransactions, _$s13XDesignSystem16TrayFootnoteViewCMn, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$s7Combine18PassthroughSubjectCMn _$sySS _$ss5NeverOMn, _$sSDySi ChatGrokBot.GrokBotFinanceTileView, _$sSa -> ChatGrokBot.GrokBotFinanceAccount, _$sSa -> ChatGrokBot.GrokBotFinanceTransactionLine, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotFinanceTransactionsTrayContentViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    Swift.Array -> ChatGrokBot.GrokBotFinanceAccount accounts;
    __C.UILabel emptyLabel;
    Swift.Array -> ChatGrokBot.GrokBotFinanceTransactionLine lines;
    nominal type descriptor for XDesignSystem.TrayFootnoteView noteView;
    nominal type descriptor for XDesignSystem.Input searchInput;
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.String nominal type descriptor for Swift.Never searchTextSubject;
    __C.UILabel subtitleLabel;
    ChatGrokBot.GrokBotFinanceTabsView tabsView;
    ChatGrokBot.GrokBotFinanceTransactions transactions;
    ChatGrokBot.GrokBotFinanceTransactionQuery query;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Dictionary empty-list Swift.Int ChatGrokBot.GrokBotFinanceTileView tileViews;
}

/* instance methods */

@end

#endif /* _TtC11ChatGrokBot51GrokBotFinanceTransactionsTrayContentViewController_h */
