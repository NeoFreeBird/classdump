//
#ifndef _TtC23ChatConversationDetails31ConversationDetailsV2HeaderView_h
#define _TtC23ChatConversationDetails31ConversationDetailsV2HeaderView_h
@import Foundation;

@class ChatUI.ChatImageLoading, ChatUI.ConversationAvatarStyle ?, ChatUI.ConversationAvatarView, ChatUI.ConversationAvatarView _$sScMYccSg ->, ChatUI.MessageSurfaceStyle, UIView, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem6ButtonCMn, _$sSSSg, _$sSo11UIStackViewC, _$sSo22UITapGestureRecognizerC, _$sSo6UIViewC, _$sSo7UIColorC, _$sSo7UILabelC, _$syyScMYccSg;

@interface ChatConversationDetails.ConversationDetailsV2HeaderView : UIView { // (Swift)
    /* instance variables */
    __C.UIStackView actionsStackView;
    __C.UITapGestureRecognizer avatarTapGestureRecognizer;
    ChatUI.ConversationAvatarView avatarView;
    nominal type descriptor for XDesignSystem.Button changeNameButton;
    __C.UILabel groupDescriptionLabel;
    __C.UITapGestureRecognizer groupDescriptionTapGestureRecognizer;
    __C.UIStackView identityStackView;
    __C.UITapGestureRecognizer identityTapGestureRecognizer;
    ChatUI.ChatImageLoading imageLoader;
    __C.UIStackView stackView;
    __C.UILabel subtitleLabel;
    __C.UILabel titleLabel;
    nominal type descriptor for XDesignSystem.Button xNumberButton;
    __C.UIView xNumberSurfaceView;
    __C.UIColor actionTitleColor;
    ChatUI.ConversationAvatarStyle ? avatarStyle;
    Swift.String? groupDescription;
    nominal type descriptor for CoreGraphics.CGFloat groupDescriptionWidth;
    ChatUI.ConversationAvatarView _$sScMYccSg -> onAvatarTap;
    (@Swift.MainActor () -> ())? onChangeNameTap;
    (@Swift.MainActor () -> ())? onGroupDescriptionTap;
    (@Swift.MainActor () -> ())? onIdentityTap;
    (@Swift.MainActor () -> ())? onXNumberTap;
    __C.UIColor secondaryTextColor;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    Swift.String? xNumberTitle;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didTapAvatar;
- (void)didTapChangeName;
- (void)didTapGroupDescription;
- (void)didTapIdentity;
- (void)didTapXNumber;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC23ChatConversationDetails31ConversationDetailsV2HeaderView_h */
