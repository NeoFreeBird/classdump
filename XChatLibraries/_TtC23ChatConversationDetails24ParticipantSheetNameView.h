//
#ifndef _TtC23ChatConversationDetails24ParticipantSheetNameView_h
#define _TtC23ChatConversationDetails24ParticipantSheetNameView_h
@import Foundation;

@class UIView, _$sSD -> ChatModelsCore.ChatUserAvatar _$sSo7UIImageC, _$sSS, _$sSa -> ChatConversationDetails.ParticipantSheetNameView.NameBadge, _$sSa -> ChatUI.ChatAvatarVariantImageLoader, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatConversationDetails.ParticipantSheetNameView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UILabel nameLabel;
    __C.UIImageView badgesImageView;
    __C.UILabel handleLabel;
    Swift.String name;
    Swift.Array -> ChatConversationDetails.ParticipantSheetNameView.NameBadge badges;
    Swift.Dictionary -> ChatModelsCore.ChatUserAvatar __C.UIImage remoteBadgeImages;
    Swift.Array -> ChatUI.ChatAvatarVariantImageLoader remoteBadgeImageLoaders;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (_Bool)accessibilityActivate;
- (void)handleTap;

@end

#endif /* _TtC23ChatConversationDetails24ParticipantSheetNameView_h */
