//
#ifndef _TtC6ChatUI22ConversationAvatarView_h
#define _TtC6ChatUI22ConversationAvatarView_h
@import Foundation;

@class ChatUI.ChatImageLoading ?, ChatUI.ConversationAvatarStyle, ChatUI.ConversationAvatarView.Face, ChatUI.MessageSurfaceStyle, UIView, _$sSo12CAShapeLayerC, __C.CGSize;

@interface ChatUI.ConversationAvatarView : UIView { // (Swift)
    /* instance variables */
    ChatUI.MessageSurfaceStyle surfaceStyle;
    __C.CGSize avatarSize;
    ChatUI.ConversationAvatarView.Face firstFace;
    ChatUI.ChatImageLoading ? imageLoader;
    ChatUI.ConversationAvatarView.Face secondFace;
    ChatUI.ConversationAvatarStyle style;
    __C.CAShapeLayer cutoutMaskLayer;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6ChatUI22ConversationAvatarView_h */
