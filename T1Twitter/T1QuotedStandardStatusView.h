//
#ifndef T1QuotedStandardStatusView_h
#define T1QuotedStandardStatusView_h
@import Foundation;

#include "T1QuotedStatusErrorView.h"
#include "T1StatusViewAccessibility.h"
#include "T1StatusViewCombinedViewModel.h"
#include "TAVAutoplayViewContainer-Protocol.h"
#include "TFNComposableViewHost-Protocol.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TTACoreBasicStatusView-Protocol.h"
#include "TTACoreLayoutableStatusView-Protocol.h"
#include "TTACoreStatusViewEventHandler-Protocol.h"
#include "TTACoreStatusViewInlineActions-Protocol.h"
#include "TTACoreStatusViewInlineMedia-Protocol.h"
#include "TTACoreStatusViewLayoutState-Protocol.h"
#include "TTACoreStatusViewModel-Protocol.h"
#include "TUICardViewDelegate-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"
#include "_TtP14TFSTwitterCore23TFSTwitterScribableItem_-Protocol.h"

@class NSString, TFNComposableViewSet, TFNReusableViewCache, TFNTappableHighlightView, TFNTwitterAccount, TFSTwitterScribeContext, TTACoreStatusLiveEngagementManager, UIActivityIndicatorView, UIView;

@interface T1QuotedStandardStatusView : UIView <TFNComposableViewHost, TTACoreStatusViewEventHandler, UIGestureRecognizerDelegate, TFNLayoutMetricsEnvironment, TTACoreLayoutableStatusView> {
    /* instance variables */
    T1StatusViewAccessibility *_accessibility;
    long long _autoTranslatePreferenceVersion;
    UIActivityIndicatorView *_loadingIndicator;
}

@property (retain, nonatomic) T1QuotedStatusErrorView *errorView;
@property (retain, nonatomic) TFNTappableHighlightView *highlightView;
@property (readonly, nonatomic) unsigned long long displayType;
@property (nonatomic) double canvasWidth;
@property (copy, nonatomic) id /* block */ tapActionBlock;
@property (copy, nonatomic) id /* block */ statusViewEventHandlingBlock;
@property (readonly, nonatomic) UIView *visibleBirdwatchPivotView;
@property (readonly, nonatomic) _Bool usesMediaFirstLayout;
@property (nonatomic) _Bool rendersBirdwatchPivotInChat;
@property (copy, nonatomic) NSString *quotingPermalinkURLStringForClipRange;
@property (nonatomic) _Bool resolvesBodyTextColorsInViewHierarchy;
@property (nonatomic) _Bool loading;
@property (readonly, nonatomic) TFNComposableViewSet *viewSet;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (retain, nonatomic) id <TTACoreStatusViewLayoutState> layoutState;
@property (readonly, nonatomic) NSString *impressionID;
@property (nonatomic) unsigned long long conversationConnectorType;
@property (readonly, weak, nonatomic) id <TUICardViewDelegate> cardViewDelegate;
@property (readonly, nonatomic) _Bool hasURL;
@property (readonly, nonatomic) id <TTACoreStatusViewModel> viewModel;
@property (readonly, nonatomic) unsigned long long options;
@property (readonly, nonatomic) TFNTwitterAccount *account;
@property (weak, nonatomic) id <TTACoreStatusViewEventHandler> eventHandler;
@property (readonly, nonatomic) UIView *visibleAvatarView;
@property (readonly, nonatomic) UIView *visibleAuthorView;
@property (readonly, nonatomic) UIView *visibleConversationContextView;
@property (readonly, nonatomic) UIView *visibleBodyTextView;
@property (readonly, nonatomic) UIView *visibleMediaForwardView;
@property (readonly, nonatomic) UIView *photoVideoForwardView;
@property (readonly, nonatomic) UIView *visibleInlineActionsView;
@property (readonly, nonatomic) UIView *visibleCardForwardView;
@property (readonly, nonatomic) UIView *visibleJetfuelFrameView;
@property (readonly, nonatomic) UIView *visibleTranslateButton;
@property (readonly, nonatomic) UIView<TTACoreBasicStatusView> *visibleQuotedStatusView;
@property (readonly, nonatomic) UIView *visibleTweetstormIndicatorView;
@property (readonly, nonatomic) UIView<TTACoreBasicStatusView> *mediaForwardStatusView;
@property (readonly, nonatomic) unsigned long long attachmentType;
@property (readonly, nonatomic) unsigned long long secondaryAttachmentType;
@property (readonly, nonatomic) id <TAVAutoplayViewContainer> autoplayPlayerContainer;
@property (readonly, nonatomic) id <TTACoreStatusViewInlineMedia> inlineMedia;
@property (readonly, nonatomic) id <TTACoreStatusViewInlineActions> inlineActions;
@property (weak, nonatomic) TTACoreStatusLiveEngagementManager *livePipelineTweetManager;
@property (nonatomic) _Bool shouldPauseLivePipelineUpdates;
@property (copy, nonatomic) TFSTwitterScribeContext *scribeContext;
@property (readonly, nonatomic) id <TFSTwitterCore.TFSTwitterScribableItem> scribableItem;
@property (retain, nonatomic) id <TFSTwitterCore.TFSTwitterScribableItem> videoAttributionSourceScribableItem;
@property (retain, nonatomic) id <TFSTwitterCore.TFSTwitterScribableItem> quotedTweetLingerScribableItem;
@property (retain, nonatomic) id <TFSTwitterCore.TFSTwitterScribableItem> quotedTweetVideoAttributionSourceScribableItem;
@property (retain, nonatomic) id <TFSTwitterCore.TFSTwitterScribableItem> nestedQuotedStatusScribableItem;
@property (readonly, nonatomic) UIView *visibleTranslateTweetView;
@property (readonly, nonatomic) UIView *visibleUndoInfoView;
@property (retain, nonatomic) NSString *scribeElementForLastViewTappedForTweetDetailNavigation;
@property (retain, nonatomic) TFNReusableViewCache *reusableViewCache;

/* class methods */
+ (id)layoutStateGenerator;
+ (_Bool)hasNestedQuotedStatusForViewModel:(id)model;
+ (_Bool)usesMediaFirstLayoutForViewModel:(id)model;
+ (unsigned long long)defaultStatusOptionsForViewModel:(id)model quotingViewModel:(id)model account:(id)account options:(unsigned long long)options displayType:(unsigned long long)type;
+ (unsigned long long)defaultStatusOptionsForViewModel:(id)model quotingViewModel:(id)model account:(id)account options:(unsigned long long)options displayType:(unsigned long long)type width:(double)width layoutMetrics:(id)metrics;
+ (unsigned long long)_t1_displayTextOptionsForViewModel:(id)model options:(unsigned long long)options account:(id)account attachmentType:(unsigned long long)type;
+ (unsigned long long)defaultStatusOptionsForAccount:(id)account displayType:(unsigned long long)type;
+ (id)_t1_viewAdapterSetWithLayoutMetrics:(id)metrics;

/* instance methods */
- (id)initWithDisplayType:(unsigned long long)type maxWidth:(double)width;
- (void)_t1_updateViewAdaptersWithMaxWidth:(double)width;
- (void)openURL;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })intrinsicContentSize;
- (void)invalidateIntrinsicContentSize;
- (_Bool)tfn_terminatesInvalidateIntrinsicContentSizeRecursion;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)previewConfigurationForLocation:(struct CGPoint { double x0; double x1; })location;
- (id)handleStatusViewEvent:(id)event;
- (void)setViewModel:(id)model options:(unsigned long long)options account:(id)account;
- (void)setViewModel:(id)model options:(unsigned long long)options account:(id)account scribeContext:(id)context;
- (void)unsetViewModelForView:(id)view;
- (void)updateTimestamp;
- (void)_t1_forwardQuotingPermalinkURLStringForClipRange;
- (id)visibleArticleView;
- (id)visibleErrorView;
- (id)visibleWithheldView;
- (id)visibleSensitiveContentView;
- (id)visibleTombstoneView;
- (_Bool)_t1_rendersQuotedVideoAsStaticThumbnail;
- (void)detachInlineVideoViewForReuse;
- (void)restoreInlineVideoViewAfterReuse;
- (void)setScribeElementForLastViewTappedForTweetDetailNavigation;
- (struct CGSize { double x0; double x1; })sizeWithLayoutMetrics:(id)metrics;
- (id)calculatedLayoutMetrics;
- (_Bool)_t1_updateLayoutState;
- (_Bool)_t1_updateLayoutStateWithLayoutMetrics:(id)metrics;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (_Bool)_t1_autoTranslatePreferenceVersionChanged;
- (void)_t1_onViewModelUpdate:(id)update;
- (id)_t1_viewSetUpdatesWithInfo:(id)info;
- (void)_t1_updateAccessibilityValue;
- (void)_t1_applyViewModelUpdate:(id)update;
- (void)_t1_updateAltTextBadge;
- (void)_t1_updateAccessibility:(id)accessibility;
- (void)_t1_setupViewBorder:(id)border;
- (void)_t1_setupErrorView;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)_t1_pressedStateDidChange:(id)change;
- (void)_t1_recognizerSingleTapAction:(id)action;
- (id)accessibilityLabel:(_Bool)label;
- (id)_t1_nestedQuotedStatusMediaOverflowAccessibilityStringForViewModel:(id)model;
- (id)accessibilityLabel;
- (void)_t1_showLoadingIndicator:(struct CGSize { double x0; double x1; })indicator;
- (void)_t1_hideLoadingIndicator;
- (_Bool)isLoading;

@end

#endif /* T1QuotedStandardStatusView_h */
