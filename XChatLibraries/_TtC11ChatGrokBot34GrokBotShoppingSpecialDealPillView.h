//
#ifndef _TtC11ChatGrokBot34GrokBotShoppingSpecialDealPillView_h
#define _TtC11ChatGrokBot34GrokBotShoppingSpecialDealPillView_h
@import Foundation;

@class ChatGrokBot.GrokBotShoppingDealGradientView, UIView, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotShoppingSpecialDealPillView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onOpen;
    __C.UIImageView iconView;
    __C.UIView inkMaskView;
    ChatGrokBot.GrokBotShoppingDealGradientView inkView;
    __C.UILabel label;
    ChatGrokBot.GrokBotShoppingDealGradientView tintView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (_Bool)accessibilityActivate;
- (void)didTap;

@end

#endif /* _TtC11ChatGrokBot34GrokBotShoppingSpecialDealPillView_h */
