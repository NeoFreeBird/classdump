//
#ifndef _TtC11ChatGrokBot34GrokBotShoppingSpecialDealCardView_h
#define _TtC11ChatGrokBot34GrokBotShoppingSpecialDealCardView_h
@import Foundation;

@class UIView, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotShoppingSpecialDealCardView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onOpen;
    __C.UIImageView chevronView;
    __C.UIImageView iconView;
    __C.UILabel lineLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (_Bool)accessibilityActivate;
- (void)didTap;

@end

#endif /* _TtC11ChatGrokBot34GrokBotShoppingSpecialDealCardView_h */
