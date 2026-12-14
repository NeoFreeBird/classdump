//
#ifndef _TtC6ChatUI8PillView_h
#define _TtC6ChatUI8PillView_h
@import Foundation;

@class ChatUI.AvatarTitlePillView.LayoutStyle, ChatUI.ChatImageLoading, UIView, _$s13XDesignSystem5GlassCMn, _$sSa -> ChatModelsCore.ChatUserBadge, _$sSa -> ChatUI.ChatAvatarVariantImageLoader, _$sSaySo11UIImageViewCG, _$sSo11UIImageViewC, _$sSo7UIColorCSg, _$sSo7UILabelC;

@interface ChatUI.PillView : UIView { // (Swift)
    /* instance variables */
    Swift.Array -> ChatModelsCore.ChatUserBadge badges;
    __C.UIColor? glassTint;
    ChatUI.AvatarTitlePillView.LayoutStyle layoutStyle;
    ChatUI.ChatImageLoading imageLoader;
    Swift.Array -> ChatUI.ChatAvatarVariantImageLoader badgeImageLoaders;
    [__C.UIImageView] badgeImageViews;
    nominal type descriptor for XDesignSystem.Glass glassView;
    __C.UIImageView subtitleImageView;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6ChatUI8PillView_h */
