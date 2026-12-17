//
#ifndef _TtC11ChatGrokBot26GrokBotNavigationTitleView_h
#define _TtC11ChatGrokBot26GrokBotNavigationTitleView_h
@import Foundation;

@class ChatGrokBot.GrokBotAvatarUIView, ChatGrokBot.GrokBotBadgeRowView, ChatUI.AvatarTitlePillView.LayoutStyle, Swift.Bool, UIView, _$sSo11UIImageViewC, _$sSo18UIVisualEffectViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg, __C.UIUserInterfaceStyle;

@interface ChatGrokBot.GrokBotNavigationTitleView : UIView { // (Swift)
    /* instance variables */
    __C.UIUserInterfaceStyle avatarUserInterfaceStyle;
    ChatUI.AvatarTitlePillView.LayoutStyle layoutStyle;
    __C.UIView avatarContainerView;
    __C.UIView avatarTransitionView;
    ChatGrokBot.GrokBotAvatarUIView avatarView;
    ChatGrokBot.GrokBotBadgeRowView badgeRowView;
    __C.UIVisualEffectView pillView;
    __C.UILabel titleLabel;
    __C.UILabel subtitleLabel;
    __C.UIImageView subtitleImageView;
    Swift.Bool isSubtitleVisible;
    (() -> ())? onTap;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)safeAreaInsetsDidChange;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot26GrokBotNavigationTitleView_h */
