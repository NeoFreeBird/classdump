//
#ifndef _TtC11ChatGrokBot32GrokBotReservationReviewCardView_h
#define _TtC11ChatGrokBot32GrokBotReservationReviewCardView_h
@import Foundation;

@class ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotReservationRowsView, UIView, _$s13XDesignSystem4PillCMn, _$sSSSg, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotReservationReviewCardView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotCardButton cancelButton;
    nominal type descriptor for XDesignSystem.Pill cancelledPill;
    __C.UIView dividerView;
    __C.UILabel itemLabel;
    ChatGrokBot.GrokBotCardButton reserveButton;
    ChatGrokBot.GrokBotReservationRowsView rowsView;
    __C.UILabel statusLabel;
    __C.UILabel titleLabel;
    __C.UILabel whenLabel;
    Swift.String? announcedCardID;
    Swift.String? announcedLine;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot32GrokBotReservationReviewCardView_h */
