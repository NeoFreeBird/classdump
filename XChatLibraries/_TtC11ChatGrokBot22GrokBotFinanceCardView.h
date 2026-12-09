//
#ifndef _TtC11ChatGrokBot22GrokBotFinanceCardView_h
#define _TtC11ChatGrokBot22GrokBotFinanceCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotCardButton, UIView, _$sSa -> ChatGrokBot.GrokBotFinanceCardContent.Item, _$sSa -> ChatGrokBot.GrokBotFinanceHeadingView, _$sSa -> ChatGrokBot.GrokBotFinanceRowView, _$sSaySo6UIViewCG, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotFinanceCardView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel noteLabel;
    ChatGrokBot.GrokBotCardButton showMoreButton;
    __C.UILabel subtitleLabel;
    __C.UILabel totalLabel;
    __C.UILabel titleLabel;
    [__C.UIView] dividerViews;
    Swift.Array -> ChatGrokBot.GrokBotFinanceHeadingView headingViews;
    Swift.Array -> ChatGrokBot.GrokBotFinanceCardContent.Item items;
    Swift.Array -> ChatGrokBot.GrokBotFinanceRowView rowViews;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot22GrokBotFinanceCardView_h */
