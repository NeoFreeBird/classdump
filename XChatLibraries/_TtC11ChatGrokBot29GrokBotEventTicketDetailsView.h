//
#ifndef _TtC11ChatGrokBot29GrokBotEventTicketDetailsView_h
#define _TtC11ChatGrokBot29GrokBotEventTicketDetailsView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventTicketCodeView, UIView, _$sSa -> ChatGrokBot.GrokBotEventTicketFormatting.Row, _$sSa -> ChatGrokBot.GrokBotEventTicketRowView;

@interface ChatGrokBot.GrokBotEventTicketDetailsView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotEventTicketCodeView codeView;
    Swift.Array -> ChatGrokBot.GrokBotEventTicketRowView rowViews;
    Swift.Array -> ChatGrokBot.GrokBotEventTicketFormatting.Row rows;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot29GrokBotEventTicketDetailsView_h */
