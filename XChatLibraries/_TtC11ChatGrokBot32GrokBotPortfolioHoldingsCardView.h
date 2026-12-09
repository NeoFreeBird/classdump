//
#ifndef _TtC11ChatGrokBot32GrokBotPortfolioHoldingsCardView_h
#define _TtC11ChatGrokBot32GrokBotPortfolioHoldingsCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotFinanceRowsView, ChatGrokBot.GrokBotPortfolioHoldingsSummaryView, UIView, _$sSa -> ChatGrokBot.GrokBotCardButton, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotPortfolioHoldingsCardView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotFinanceRowsView rowsView;
    ChatGrokBot.GrokBotCardButton showAllButton;
    ChatGrokBot.GrokBotPortfolioHoldingsSummaryView summaryView;
    __C.UILabel titleLabel;
    Swift.Array -> ChatGrokBot.GrokBotCardButton reconnectButtons;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot32GrokBotPortfolioHoldingsCardView_h */
