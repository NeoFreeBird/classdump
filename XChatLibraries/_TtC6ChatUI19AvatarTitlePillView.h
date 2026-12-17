//
#ifndef _TtC6ChatUI19AvatarTitlePillView_h
#define _TtC6ChatUI19AvatarTitlePillView_h
@import Foundation;

@class ChatUI.ChatImageLoading, ChatUI.ConversationAvatarStyle, ChatUI.ConversationAvatarView, ChatUI.PillView, NSString, UIView, _$sSo6UIViewC;

@interface ChatUI.AvatarTitlePillView : UIView { // (Swift)
    /* instance variables */
    __C.UIView avatarShadowView;
    __C.UIView avatarTransitionView;
    ChatUI.ConversationAvatarView avatarView;
    ChatUI.ChatImageLoading imageLoader;
    ChatUI.PillView pillView;
    ChatUI.ConversationAvatarStyle avatarStyle;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic, copy) NSString *accessibilityLabel;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrame;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)safeAreaInsetsDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6ChatUI19AvatarTitlePillView_h */
