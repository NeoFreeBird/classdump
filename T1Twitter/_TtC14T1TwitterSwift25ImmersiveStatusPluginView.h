//
#ifndef _TtC14T1TwitterSwift25ImmersiveStatusPluginView_h
#define _TtC14T1TwitterSwift25ImmersiveStatusPluginView_h
@import Foundation;

#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TTAStatusAuthorViewDelegate-Protocol.h"
#include "TTAStatusBodyTextViewDelegate-Protocol.h"
#include "UIContextMenuInteractionDelegate-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.ImmersiveBroadcastCohostInviteButton ?, T1TwitterSwift.ImmersiveBroadcastNotificationsBellView ?, T1TwitterSwift.ImmersiveCardState ?, T1TwitterSwift.ImmersiveCardViewModelProtocol ?, T1TwitterSwift.ImmersiveFeatureFlags, T1TwitterSwift.ImmersivePluginFirstReveal, T1TwitterSwift.ImmersivePluginViewDelegate ?, UIView, _$s12TweetDetails23GrokTranslateButtonViewCMn ?, _$s12TweetDetails28GrokTranslateButtonViewStateCMn ?, _$sSa -> _$ss5Int64VMn, _$sSaySo28TUIAccessibilityCustomActionCG, _$sSi, _$sSo12UIScrollViewCSg, _$sSo15CAGradientLayerCSg, _$sSo17TFNTwitterAccountC, _$sSo18TUIAvatarImageViewCSg, _$sSo19TTAStatusAuthorViewCSg, _$sSo19TUIUserFacepileViewCSg, _$sSo21TTAStatusBodyTextViewCSg, _$sSo22UITapGestureRecognizerCSg, _$sSo24TFNTwitterUserDataSourceCSg, _$sSo28UILongPressGestureRecognizerCSg, _$sSo6UIViewCSg, _$sSo7UILabelCSg;

@interface T1TwitterSwift.ImmersiveStatusPluginView : UIView <UIScrollViewDelegate, TTAStatusAuthorViewDelegate, UIContextMenuInteractionDelegate, TTAStatusBodyTextViewDelegate, TFNLayoutMetricsEnvironment, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersiveCardViewModelProtocol ? viewModel;
    T1TwitterSwift.ImmersivePluginViewDelegate ? delegate;
    T1TwitterSwift.ImmersiveCardState ? state;
    __C.TFNTwitterAccount account;
    Swift.Bool isTextKit2Enabled;
    Swift.Bool isAskGrokEnabled;
    T1TwitterSwift.ImmersiveFeatureFlags featureFlags;
    [__C.TUIAccessibilityCustomAction] customActions;
    __C.TFNTwitterUserDataSource? userDataSource;
    nominal type descriptor for TweetDetails.GrokTranslateButtonViewState ? lastTranslateState;
    T1TwitterSwift.ImmersivePluginFirstReveal firstReveal;
    Swift.Bool isExpanded;
    __C.UIView? $__lazy_storage_$_authorContainerView;
    __C.UITapGestureRecognizer? $__lazy_storage_$_authorTapRecognizer;
    __C.UILongPressGestureRecognizer? $__lazy_storage_$_authorLongPressRecognizer;
    __C.TUIAvatarImageView? $__lazy_storage_$_avatarView;
    __C.TTAStatusAuthorView? $__lazy_storage_$_authorView;
    T1TwitterSwift.ImmersiveBroadcastNotificationsBellView ? notificationsBell;
    __C.TUIUserFacepileView? cohostFacepile;
    Swift.Array -> nominal type descriptor for Swift.Int64 cohostFaceUserIDs;
    Swift.Int drawnCohostFaceCount;
    __C.UILabel? cohostOthersLabel;
    Swift.Bool didApplyCohostFaces;
    Swift.Int cohostFacesTransitionCount;
    Swift.Bool isHidingCohostFaces;
    T1TwitterSwift.ImmersiveBroadcastCohostInviteButton ? cohostInviteButton;
    nominal type descriptor for TweetDetails.GrokTranslateButtonView ? $__lazy_storage_$_autoTranslateToggle;
    __C.UIView? $__lazy_storage_$_bodyContainerView;
    __C.UIScrollView? $__lazy_storage_$_bodyScrollView;
    __C.CAGradientLayer? $__lazy_storage_$_bodyScrollFadeLayer;
    __C.TTAStatusBodyTextView? $__lazy_storage_$_tweetBodyView;
    __C.UILabel? $__lazy_storage_$_emptyBodyPlaceholderLabel;
    __C.UILabel? $__lazy_storage_$_timestampLabel;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (_Bool)shouldShowBannerTextForViewModel:(id)model options:(unsigned long long)options account:(id)account;
- (void)authorView:(id)view didTapAuthorHighlightViewWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)authorView:(id)view didTapAuthorViewWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)authorViewDidUpdateLayoutState:(id)state affectsHeight:(_Bool)height;
- (void)authorView:(id)view didTapCaretView:(id)view withFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)authorView:(id)view didTapDesignatorBadgeWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)authorView:(id)view didTapSubscribe:(id)subscribe withFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)contextMenuInteraction:(id)interaction configurationForMenuAtLocation:(struct CGPoint { double x0; double x1; })location;
- (id)contextMenuInteraction:(id)interaction previewForHighlightingMenuWithConfiguration:(id)configuration;
- (id)contextMenuInteraction:(id)interaction previewForDismissingMenuWithConfiguration:(id)configuration;
- (void)contextMenuInteraction:(id)interaction willEndForConfiguration:(id)configuration animator:(id)animator;
- (void)contextMenuInteraction:(id)interaction willPerformPreviewActionForMenuWithConfiguration:(id)configuration animator:(id)animator;
- (void)bodyTextView:(id)view didTapActiveTextRange:(id)range;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)tapAvatarAction;
- (void)tapAuthorAction;
- (void)longPressAuthorAction:(id)action;
- (void)handleTweetContentTap;
- (void)userDataSourceDidUpdateWithNotification:(id)notification;
- (void)pushPermissionDidRefresh;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift25ImmersiveStatusPluginView_h */
