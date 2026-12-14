//
#ifndef _TtC16ChatConversation18InfoItemAvatarView_h
#define _TtC16ChatConversation18InfoItemAvatarView_h
@import Foundation;

@class ChatModelsCore.ChatUserAvatar ?, ChatUI.ChatAvatarVariantImageLoader ?, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, _$syycSg;

@interface ChatConversation.InfoItemAvatarView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat avatarSize;
    __C.UIImageView imageView;
    ChatUI.ChatAvatarVariantImageLoader ? $__lazy_storage_$_avatarLoader;
    ChatModelsCore.ChatUserAvatar ? configuration;
    (() -> ())? onTap;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)handleTap;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC16ChatConversation18InfoItemAvatarView_h */
