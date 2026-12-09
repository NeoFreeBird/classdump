//
#ifndef _TtC11ChatGrokBot29GrokBotEventShowtimeChipsView_h
#define _TtC11ChatGrokBot29GrokBotEventShowtimeChipsView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventChipRowView, UIView;

@interface ChatGrokBot.GrokBotEventShowtimeChipsView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotEventChipRowView dateRowView;
    ChatGrokBot.GrokBotEventChipRowView timeRowView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;

@end

#endif /* _TtC11ChatGrokBot29GrokBotEventShowtimeChipsView_h */
