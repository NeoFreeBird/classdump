//
#ifndef _TtC6CallUI23CallParticipantTileView_h
#define _TtC6CallUI23CallParticipantTileView_h
@import Foundation;

@class CallModels.CallAvatarViewProviding ?, CallModels.CallUserID ?, CallModels.FeedID ?, CallUI.CallAvatarView, CallUI.CallParticipantTileView.BadgePosition, CallUI.CallParticipantTileView.Content ?, CallUI.CallParticipantTileView.Size, CallUI.CallParticipantTileView.Surface, CallUI.CallRaisedHandBadgeView, CallUI.CallTileBorderView, CallUI.CallVideoFraming, Swift.Bool, UIView, _$s13XDesignSystem11PressEffectCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSSSg, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo6UIViewCSg, _$sSo7UILabelC, _$syycSg, __C.UIEdgeInsets;

@interface CallUI.CallParticipantTileView : UIView { // (Swift)
    /* instance variables */
    CallUI.CallParticipantTileView.Content ? content;
    __C.UIView contentView;
    __C.UIView videoContainerView;
    __C.UIImageView flipCameraIndicatorView;
    CallUI.CallAvatarView avatarView;
    __C.UILabel nameLabel;
    __C.UIImageView mutedBadgeView;
    __C.UIImageView verifiedBadgeView;
    __C.UIImageView screenShareBadgeView;
    __C.UIImageView pinnedBadgeView;
    __C.UIImageView connectionIndicatorView;
    CallUI.CallRaisedHandBadgeView raisedHandBadgeView;
    CallUI.CallTileBorderView borderView;
    nominal type descriptor for XDesignSystem.PressEffect ? $__lazy_storage_$_pressEffect;
    __C.UIView? videoView;
    CallModels.FeedID ? videoFeedID;
    CallUI.CallParticipantTileView.Size size;
    Swift.Bool isReceivingFrames;
    Swift.Bool isVideoPaused;
    CallModels.CallAvatarViewProviding ? avatarViewProvider;
    Swift.String? avatarAccountID;
    CallModels.CallUserID ? customAvatarUserID;
    __C.UIView? outgoingContentView;
    nominal type descriptor for Combine.AnyCancellable ? outgoingContentTimeout;
    (() -> ())? didTapFlipCamera;
    __C.UIEdgeInsets overlayInsets;
    CallUI.CallVideoFraming videoFraming;
    CallUI.CallParticipantTileView.Surface surface;
    CallUI.CallParticipantTileView.BadgePosition badgePosition;
}

/* class methods */
+ (Class)layerClass;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC6CallUI23CallParticipantTileView_h */
