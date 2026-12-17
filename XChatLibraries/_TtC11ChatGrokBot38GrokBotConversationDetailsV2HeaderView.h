//
#ifndef _TtC11ChatGrokBot38GrokBotConversationDetailsV2HeaderView_h
#define _TtC11ChatGrokBot38GrokBotConversationDetailsV2HeaderView_h
@import Foundation;

@class ChatGrokBot.GrokBotAvatarUIView, UIView, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotConversationDetailsV2HeaderView : UIView { // (Swift)
    /* instance variables */
    __C.UIStackView actionsStackView;
    __C.UIView avatarContainerView;
    ChatGrokBot.GrokBotAvatarUIView avatarView;
    __C.UIImageView photoView;
    __C.UIStackView stackView;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot38GrokBotConversationDetailsV2HeaderView_h */
