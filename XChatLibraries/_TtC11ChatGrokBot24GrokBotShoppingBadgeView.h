//
#ifndef _TtC11ChatGrokBot24GrokBotShoppingBadgeView_h
#define _TtC11ChatGrokBot24GrokBotShoppingBadgeView_h
@import Foundation;

@class UIView, _$s13XDesignSystem5GlassCMn, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotShoppingBadgeView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel dealLabel;
    __C.UIView dealView;
    nominal type descriptor for XDesignSystem.Glass glassView;
    __C.UILabel label;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot24GrokBotShoppingBadgeView_h */
