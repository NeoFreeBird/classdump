//
#ifndef _TtC11ChatGrokBot24GrokBotThreadOverlayView_h
#define _TtC11ChatGrokBot24GrokBotThreadOverlayView_h
@import Foundation;

@class ChatGrokBot.GrokBotMessageListView, ChatGrokBot.GrokBotThreadOverlayCloseBar, UIView, _$sSo16UINavigationItemC, _$sSo6UIViewC;

@interface ChatGrokBot.GrokBotThreadOverlayView : UIView { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotMessageListView listView;
    __C.UIView backdropView;
    ChatGrokBot.GrokBotThreadOverlayCloseBar closeBar;
    __C.UINavigationItem closeNavigationItem;
    __C.UIView contentView;
    __C.UIView dimView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot24GrokBotThreadOverlayView_h */
