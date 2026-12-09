//
#ifndef _TtC11ChatGrokBot29GrokBotEventSectionHeaderView_h
#define _TtC11ChatGrokBot29GrokBotEventSectionHeaderView_h
@import Foundation;

@class UIView, _$sSo7UILabelC, _$sSo8UIButtonC, _$syycSg;

@interface ChatGrokBot.GrokBotEventSectionHeaderView : UIView { // (Swift)
    /* instance variables */
    __C.UIButton seeAllButton;
    __C.UILabel titleLabel;
    (() -> ())? onSeeAll;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot29GrokBotEventSectionHeaderView_h */
