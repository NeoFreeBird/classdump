//
#ifndef _TtC11ChatGrokBot27GrokBotShoppingDealChipView_h
#define _TtC11ChatGrokBot27GrokBotShoppingDealChipView_h
@import Foundation;

@class ChatGrokBot.GrokBotShoppingDeal ?, UIView, _$sSo7UILabelC, _$syycSg, __C.UIEdgeInsets;

@interface ChatGrokBot.GrokBotShoppingDealChipView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel label;
    __C.UIEdgeInsets padding;
    ChatGrokBot.GrokBotShoppingDeal ? deal;
    (() -> ())? dismissTooltip;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (_Bool)accessibilityActivate;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot27GrokBotShoppingDealChipView_h */
