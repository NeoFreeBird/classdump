//
#ifndef _TtC11ChatGrokBot25GrokBotEventLineupActView_h
#define _TtC11ChatGrokBot25GrokBotEventLineupActView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventPictureView, UIView, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotEventLineupActView : UIView { // (Swift)
    /* instance variables */
    __C.UIView avatarView;
    __C.UILabel initialLabel;
    __C.UILabel nameLabel;
    __C.UILabel noteLabel;
    ChatGrokBot.GrokBotEventPictureView photoView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot25GrokBotEventLineupActView_h */
