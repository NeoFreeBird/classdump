//
#ifndef _TtC23ChatConversationDetails33ConversationEditGroupV2AvatarView_h
#define _TtC23ChatConversationDetails33ConversationEditGroupV2AvatarView_h
@import Foundation;

@class ChatUI.ConversationAvatarView, UIView, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo6UIViewC, _$sSo8UIButtonC, _$syycSg;

@interface ChatConversationDetails.ConversationEditGroupV2AvatarView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.CAShapeLayer avatarMaskLayer;
    ChatUI.ConversationAvatarView avatarView;
    __C.UIImageView badgeGlyphView;
    __C.UIView badgeView;
    __C.UIButton button;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)didTap;

@end

#endif /* _TtC23ChatConversationDetails33ConversationEditGroupV2AvatarView_h */
