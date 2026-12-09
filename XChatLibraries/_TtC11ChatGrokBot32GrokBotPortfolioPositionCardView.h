//
#ifndef _TtC11ChatGrokBot32GrokBotPortfolioPositionCardView_h
#define _TtC11ChatGrokBot32GrokBotPortfolioPositionCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotFinanceTileView, ChatGrokBot.GrokBotPortfolioChart.Range ?, ChatGrokBot.GrokBotPortfolioChartView, ChatGrokBot.GrokBotPortfolioPosition ?, ChatGrokBot.GrokBotPortfolioPositionCardView.OpenElement ?, ChatGrokBot.GrokBotPortfolioQuoteView, ChatGrokBot.GrokBotPortfolioRangePillsView, ChatGrokBot.GrokBotPortfolioStatRowsView, UIControl, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotPortfolioPositionCardView : UIControl { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotPortfolioChartView chartView;
    __C.UILabel headingLabel;
    ChatGrokBot.GrokBotPortfolioRangePillsView pillsView;
    ChatGrokBot.GrokBotPortfolioQuoteView quoteView;
    ChatGrokBot.GrokBotPortfolioStatRowsView statsView;
    ChatGrokBot.GrokBotFinanceTileView tileView;
    ChatGrokBot.GrokBotPortfolioPositionCardView.OpenElement ? $__lazy_storage_$_openElement;
    (() -> ())? onOpen;
    ChatGrokBot.GrokBotPortfolioPosition ? position;
    ChatGrokBot.GrokBotPortfolioChart.Range ? selectedRange;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)isHighlighted;

@end

#endif /* _TtC11ChatGrokBot32GrokBotPortfolioPositionCardView_h */
