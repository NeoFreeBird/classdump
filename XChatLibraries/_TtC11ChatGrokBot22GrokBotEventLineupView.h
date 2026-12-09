//
#ifndef _TtC11ChatGrokBot22GrokBotEventLineupView_h
#define _TtC11ChatGrokBot22GrokBotEventLineupView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventSectionHeaderView, UIView, _$sSa -> ChatGrokBot.GrokBotEventLineupActView, _$syycSg;

@interface ChatGrokBot.GrokBotEventLineupView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onShowAll;
    ChatGrokBot.GrokBotEventSectionHeaderView headerView;
    Swift.Array -> ChatGrokBot.GrokBotEventLineupActView actViews;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot22GrokBotEventLineupView_h */
