//
#ifndef _TtC14T1TwitterSwift27URTTimelineNotificationCell_h
#define _TtC14T1TwitterSwift27URTTimelineNotificationCell_h
@import Foundation;

#include "T1AutoplayableContainer-Protocol.h"
#include "T1StatusPhotoVideoForwardViewDelegate-Protocol.h"
#include "TAVAutoplayViewContainer-Protocol.h"
#include "TUCComponentViewEventDelegate-Protocol.h"
#include "TUICardViewDelegate-Protocol.h"
#include "TVPPlayerSessionSource-Protocol.h"

@class NSArray, Swift.Bool, T1TwitterSwift.URTTimelineNotificationCell _$scSg ->, T1TwitterSwift.URTTimelineNotificationCell.Content ?, T1TwitterSwift.URTTimelineNotificationCell.ViewModel ?, T1TwitterSwift.VoiceRoomCardView ?, TFNTableViewCell, TwitterNotificationsUI.NotificationsStatusView ?, UIImage, UIView, _$s12TweetDetails23GrokTranslateButtonViewCMn ?, _$sSaySo21TFNAttributedTextViewC7overlay_AB04textC0tG, _$sSaySo28TUIAccessibilityCustomActionCGSg, _$sScTyyt _$ss5NeverOMn ?, _$sShySSGSg, _$sSi, _$sSo031T1StatusViewAttachmentContainerC0CSg, _$sSo11UIImageViewCSg, _$sSo16TFNDismissButtonCSg, _$sSo16TIPImagePipelineCSg, _$sSo18TUCUnifiedCardView_So6UIViewCXcSgSg, _$sSo19TUIUserFacepileViewCSg, _$sSo20TFNTappableImageViewCSg, _$sSo21TFNAttributedTextViewC, _$sSo21TFNAttributedTextViewCSg, _$sSo25TUCUnifiedCardViewFactory_pSg, _$sSo26T1QuotedStandardStatusViewCSg, _$sSo26TTAAdaptiveMediaParametersCSg, _$sSo26TTAStatusInlineActionsViewCSg, _$sSo31T1VoiceRoomCardViewEventHandlerCSg, _$sSo40T1StandardStatusInlineActionsViewAdapterCSg, _$sSo8UIButtonCSg, _$sySo16TFNDismissButtonCcSg, _$sySo6UIViewCSgcSg, _$sySo8UIButtonCcSg, _$sypSgSo21TUCComponentViewEventC_So014TUCUnifiedCardB0_So6UIViewCXctcSg;

@interface T1TwitterSwift.URTTimelineNotificationCell : TFNTableViewCell <T1StatusPhotoVideoForwardViewDelegate, TAVAutoplayViewContainer, T1AutoplayableContainer, TUICardViewDelegate, TUCComponentViewEventDelegate> { // (Swift)
    /* instance variables */
    __C.TFNDismissButton? $__lazy_storage_$_dismissButton;
    __C.TTAAdaptiveMediaParameters? mediaParameters;
    __C.TIPImagePipeline? imagePipeline;
    __C.TUCUnifiedCardViewFactory? unifiedCardViewFactory;
    Swift.Bool facepileInsertionAnimationEnabled;
    Swift.Bool changeAnimationEnabled;
    (__C.UIView & __C.TUCUnifiedCardView)?? $__lazy_storage_$_cardView;
    T1TwitterSwift.VoiceRoomCardView ? $__lazy_storage_$_legacyVoiceRoomCardView;
    __C.T1VoiceRoomCardViewEventHandler? $__lazy_storage_$_legacyVoiceRoomViewEventHandler;
    __C.TUIUserFacepileView? $__lazy_storage_$_facePileView;
    __C.TFNTappableImageView? $__lazy_storage_$_communityImageView;
    __C.TFNAttributedTextView? $__lazy_storage_$_socialTextView;
    nominal type descriptor for TweetDetails.GrokTranslateButtonView ? $__lazy_storage_$_autoTranslationAnnotation;
    __C.TFNAttributedTextView? $__lazy_storage_$_subTextView;
    __C.UIButton? $__lazy_storage_$_showMoreButton;
    __C.T1QuotedStandardStatusView? $__lazy_storage_$_quotedStatusView;
    __C.TFNAttributedTextView titleView;
    __C.UIImageView? $__lazy_storage_$_luckyCharmImageView;
    __C.T1StatusViewAttachmentContainerView? $__lazy_storage_$_attachmentContainerView;
    __C.UIImageView? $__lazy_storage_$_inlineMediaThumbnailView;
    __C.TTAStatusInlineActionsView? $__lazy_storage_$_inlineActionsView;
    TwitterNotificationsUI.NotificationsStatusView ? $__lazy_storage_$_notificationsStatusView;
    __C.T1StandardStatusInlineActionsViewAdapter? $__lazy_storage_$_standardStatusInlineActionsViewAdapter;
    ((__C.TFNDismissButton) -> ())? dismissButtonTapped;
    ((__C.UIButton) -> ())? showMoreButtonTapped;
    ((__C.UIView?) -> ())? quotedStatusViewTapped;
    ((__C.TUCComponentViewEvent, __C.UIView & __C.TUCUnifiedCardView) -> Any?)? cardViewTapped;
    T1TwitterSwift.URTTimelineNotificationCell _$scSg -> attachmentContainerViewTapped;
    [__C.TUIAccessibilityCustomAction]? voiceOverCustomActions;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? titleTextModelWithBadgesTask;
    Swift.Int changeAnimationGeneration;
    T1TwitterSwift.URTTimelineNotificationCell.Content ? animatingChangeFrom;
    Swift.Set<Swift.String>? animatingFacepileInsertions;
    [(overlay: __C.TFNAttributedTextView, textView: __C.TFNAttributedTextView)] changeTextOverlays;
    T1TwitterSwift.URTTimelineNotificationCell.ViewModel ? viewModel;
}

@property (nonatomic, readonly) id <TVPPlayerSessionSource> playerSessionSource;
@property (nonatomic, readonly) UIView *playerContainerView;
@property (nonatomic, readonly) UIImage *playerPreviewImage;
@property (nonatomic, copy) NSArray *accessibilityCustomActions;

/* instance methods */
- (void)photoVideoForwardView:(id)view didTapImageAtIndex:(unsigned long long)index;
- (id)autoplayable;
- (id)layoutMetricsForCardView:(id)view;
- (id)cardView:(id)view didFireViewEvent:(id)event;
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)updateAccessibility;
- (void)dismissButtonWasTapped;
- (void)showMoreButtonWasTapped;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (id)calculatedLayoutMetrics;
- (id)componentView:(id)view didFireViewEvent:(id)event;
- (id)containerView:(id)view didFireViewEvent:(id)event;

@end

#endif /* _TtC14T1TwitterSwift27URTTimelineNotificationCell_h */
