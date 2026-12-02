//
#ifndef _TtC11ChatGrokBot26GrokBotReservationCardView_h
#define _TtC11ChatGrokBot26GrokBotReservationCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotReservationRowsView, ChatGrokBot.GrokBotReservationTabsView, UIView, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotReservationCardView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotReservationRowsView rowsView;
    __C.UILabel subtitleLabel;
    ChatGrokBot.GrokBotReservationTabsView tabsView;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot26GrokBotReservationCardView_h */
