//
#ifndef _TtC11ChatGrokBot28GrokBotEventTicketEntityView_h
#define _TtC11ChatGrokBot28GrokBotEventTicketEntityView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventTicketPosterView, UIView, _$sSo7UILabelC, _$syycSg, __C.CGSize;

@interface ChatGrokBot.GrokBotEventTicketEntityView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onPosterFailure;
    __C.UILabel countLabel;
    ChatGrokBot.GrokBotEventTicketPosterView posterView;
    __C.UILabel titleLabel;
    __C.UILabel whenLabel;
    __C.CGSize posterSize;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot28GrokBotEventTicketEntityView_h */
