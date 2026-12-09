//
#ifndef _TtC11ChatGrokBot33GrokBotFinanceSpendingSummaryView_h
#define _TtC11ChatGrokBot33GrokBotFinanceSpendingSummaryView_h
@import Foundation;

@class ChatGrokBot.GrokBotFinanceDonutView, Swift.Bool, UIView, _$sSo7UILabelC, _$sySicSg;

@interface ChatGrokBot.GrokBotFinanceSpendingSummaryView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Int) -> ())? onSelect;
    __C.UILabel captionLabel;
    ChatGrokBot.GrokBotFinanceDonutView donutView;
    __C.UILabel totalLabel;
    Swift.Bool isCharted;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot33GrokBotFinanceSpendingSummaryView_h */
