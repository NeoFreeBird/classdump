//
#ifndef _TtC11ChatGrokBot25GrokBotEventTicketRowView_h
#define _TtC11ChatGrokBot25GrokBotEventTicketRowView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventTicketRowView.Layout, UIView, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotEventTicketRowView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel labelLabel;
    __C.UILabel valueLabel;
    ChatGrokBot.GrokBotEventTicketRowView.Layout rowLayout;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot25GrokBotEventTicketRowView_h */
