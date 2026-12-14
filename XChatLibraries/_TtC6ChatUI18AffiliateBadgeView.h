//
#ifndef _TtC6ChatUI18AffiliateBadgeView_h
#define _TtC6ChatUI18AffiliateBadgeView_h
@import Foundation;

@class ChatUI.ChatImageLoading ?, UIView, _$s12CoreGraphics7CGFloatVMn, _$sSa -> ChatModelsCore.ChatUserBadge, _$sSa -> ChatUI.ChatAvatarVariantImageLoader, _$sSaySo11UIImageViewCG, _$sSaySo7UIImageCSgG;

@interface ChatUI.AffiliateBadgeView : UIView { // (Swift)
    /* instance variables */
    [__C.UIImageView] badgeImageViews;
    Swift.Array -> ChatModelsCore.ChatUserBadge badges;
    ChatUI.ChatImageLoading ? imageLoader;
    Swift.Array -> ChatUI.ChatAvatarVariantImageLoader remoteImageLoaders;
    [__C.UIImage?] remoteSourceImages;
    nominal type descriptor for CoreGraphics.CGFloat size;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6ChatUI18AffiliateBadgeView_h */
