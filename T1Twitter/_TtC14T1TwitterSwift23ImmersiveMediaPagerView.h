//
#ifndef _TtC14T1TwitterSwift23ImmersiveMediaPagerView_h
#define _TtC14T1TwitterSwift23ImmersiveMediaPagerView_h
@import Foundation;

#include "T1ImmersiveCardPlayerViewProtocol-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.EdgeAwarePagingScrollView, T1TwitterSwift.ImmersiveCardViewModelProtocol ?, T1TwitterSwift.ImmersiveMediaPagerDelegate ?, T1TwitterSwift.ImmersiveMediaPagerView.PageScrubState, T1TwitterSwift.ImmersivePageIndicatorView ?, T1TwitterSwift.ImmersivePluginViewDelegate ?, T1TwitterSwift.ImmersiveSensitiveOverlayController, T1TwitterSwift.ImmersiveVideoScaling ?, T1TwitterSwift.VideoSettingsCoordinator, TAVPlayerViewConfiguration, UILayoutGuide, UIView, _$s10XUtilities14VerticalColumnC4SideOMn ?, _$s12CoreGraphics7CGFloatVMn, _$sSa -> T1TwitterSwift.ImmersiveMediaPagerView.Slide, _$sSa -> T1TwitterSwift.StandaloneMediaItem, _$sSa -> T1TwitterSwift.StandaloneMediaItem item_ _$s10Foundation4UUIDVMn tokent, _$sSaySOGSg, _$sSbSg, _$sSi, _$sSo17TFNTwitterAccountC, _$sSo22UIViewPropertyAnimatorCSg, _$sSo23TFSTwitterScribeContextCSg, _$sSo28UISelectionFeedbackGeneratorC, _$sSo7UIImageCSg, __C.CGPoint ?, __C.UIEdgeInsets;

@interface T1TwitterSwift.ImmersiveMediaPagerView : UIView <T1ImmersiveCardPlayerViewProtocol, UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersiveMediaPagerDelegate ? pagerDelegate;
    T1TwitterSwift.ImmersivePageIndicatorView ? pageIndicator;
    __C.UIImage? initialPreviewImage;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.VideoSettingsCoordinator videoSettingsCoordinator;
    __C.TFSTwitterScribeContext? scribeContext;
    T1TwitterSwift.EdgeAwarePagingScrollView scrollView;
    Swift.Int currentPageIndex;
    Swift.Array -> T1TwitterSwift.ImmersiveMediaPagerView.Slide slides;
    T1TwitterSwift.ImmersiveCardViewModelProtocol ? hostViewModel;
    [Swift.ObjectIdentifier]? appliedSegmentIDs;
    Swift.Bool isUpdatingLayout;
    __C.UIViewPropertyAnimator? snapAnimator;
    Swift.Bool isAnimatingSnap;
    __C.UISelectionFeedbackGenerator selectionFeedback;
    __C.CGPoint ? pendingSnapTarget;
    T1TwitterSwift.ImmersiveMediaPagerView.PageScrubState pageScrubState;
    Swift.Bool? lastSyncedCanPlay;
    Swift.Bool? lastObservedIsPrimary;
    Swift.Bool releasesPlayerOutputWhileHidden;
    Swift.Bool hostsPlayerOutput;
    T1TwitterSwift.ImmersiveSensitiveOverlayController sensitiveOverlayController;
    nominal type descriptor for CoreGraphics.CGFloat videoBottomBarInset;
    T1TwitterSwift.ImmersiveVideoScaling ? videoScaling;
    nominal type descriptor for XUtilities.VerticalColumn.Side ? verticalColumnSide;
    __C.UIEdgeInsets photoCenteringInset;
    T1TwitterSwift.ImmersivePluginViewDelegate ? pluginDelegate;
    Swift.Array -> T1TwitterSwift.StandaloneMediaItem item_ nominal type descriptor for Foundation.UUID tokent standaloneItemObservations;
    Swift.Array -> T1TwitterSwift.StandaloneMediaItem standalonePageItems;
}

@property (nonatomic, readonly) TAVPlayerViewConfiguration *configuration;
@property (nonatomic, readonly) UILayoutGuide *videoLayoutGuide;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } frame;

/* instance methods */
- (void)passPlayerToOtherPlayerView:(id)view;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift23ImmersiveMediaPagerView_h */
