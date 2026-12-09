//
#ifndef _TtC11ChatGrokBot26GrokBotEventTicketCardView_h
#define _TtC11ChatGrokBot26GrokBotEventTicketCardView_h
@import Foundation;

#include "_TtC11ChatGrokBot21GrokBotCardChromeView.h"

@class ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotCardTitleBarView, ChatGrokBot.GrokBotEventTicketDetailsView, ChatGrokBot.GrokBotEventTicketEntityView, ChatGrokBot.GrokBotEventTicketPerforationView;

@interface ChatGrokBot.GrokBotEventTicketCardView : ChatGrokBot.GrokBotCardChromeView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotCardButton calendarButton;
    ChatGrokBot.GrokBotEventTicketDetailsView detailsView;
    ChatGrokBot.GrokBotCardButton directionsButton;
    ChatGrokBot.GrokBotEventTicketEntityView entityView;
    ChatGrokBot.GrokBotEventTicketPerforationView perforationView;
    ChatGrokBot.GrokBotCardTitleBarView titleBarView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot26GrokBotEventTicketCardView_h */
