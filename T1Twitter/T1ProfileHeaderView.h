//
#ifndef T1ProfileHeaderView_h
#define T1ProfileHeaderView_h
@import Foundation;

#include "T1ProfileSummaryView.h"
#include "T1ResizableHeaderView.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "TUIUserImageDataSourceDelegate-Protocol.h"

@class NSMutableArray, NSString, ProfileActionButtonsController, TFNTwitterAccount, TFNTwitterUserDataSource, TFSTwitterEntityMedia, TUIProfileImageVariantResolver, TUITwitterUserContext, TUIUserImageDataSource;

@interface T1ProfileHeaderView : T1ResizableHeaderView <TUIImageViewFetchHelperDelegate, TUIUserImageDataSourceDelegate, TFNLayoutMetricsEnvironment> {
    /* instance variables */
    _Bool _collapsible;
    NSMutableArray *_bannerImagePresentationCompletions;
    TUIProfileImageVariantResolver *_bannerVariantResolver;
}

@property (readonly, nonatomic) TUIUserImageDataSource *bannerImageDataSource;
@property (readonly, nonatomic) T1ProfileSummaryView *summaryView;
@property (readonly, nonatomic) ProfileActionButtonsController *topRightActionButtonsController;
@property (readonly, nonatomic) ProfileActionButtonsController *leadingNavActionButtonsController;
@property (readonly, nonatomic) ProfileActionButtonsController *trailingNavActionButtonsController;
@property (readonly, nonatomic) _Bool expanded;
@property (readonly, nonatomic) _Bool transformed;
@property (retain, nonatomic) NSString *headerSubtitle;
@property (nonatomic) _Bool showAddAvatarOverlay;
@property (nonatomic) _Bool shouldObscureProfile;
@property (readonly, nonatomic) TFSTwitterEntityMedia *displayedBannerMediaEntity;
@property (copy, nonatomic) id /* block */ displayedBannerMediaEntityDidChange;
@property (retain, nonatomic) TFNTwitterAccount *account;
@property (retain, nonatomic) TFNTwitterUserDataSource *userDataSource;
@property (retain, nonatomic) TUITwitterUserContext *userContext;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame collapsible:(_Bool)collapsible;
- (id)bannerOverlayGradient;
- (double)headerBannerHeightForWidth:(double)width bannerAspectRatio:(double)ratio;
- (id)accessibleNavigationBarElements;
- (id)immersiveTransitionForegroundChromeViews;
- (double)resizableHeaderBannerMinimumHeight;
- (double)navigationBarHeight;
- (double)_t1_collapsedTopInsetCorrection;
- (double)topRightActionRowCollapseDistance;
- (double)bannerBlurPercent;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)tfn_fontSizeChanged;
- (double)_defaultSummaryY;
- (double)_displayAreaWidth;
- (void)_layoutActionButtonsViewWithDelta:(double)delta layoutMetrics:(id)metrics;
- (void)_layoutSummaryViewWithDelta:(double)delta layoutMetrics:(id)metrics;
- (void)_t1_updateSummaryViewLayoutPositionsForHeaderBannerHeight:(double)height;
- (void)setHeaderSubtitle:(id)subtitle animated:(_Bool)animated;
- (void)installTopRightActionButtonsController:(id)controller;
- (void)installLeadingNavActionButtonsController:(id)controller;
- (void)installTrailingNavActionButtonsController:(id)controller;
- (void)setUsesSystemNavigationBar:(_Bool)bar;
- (void)_t1_layoutNavActionButtonsRowsWithLayoutMetrics:(id)metrics;
- (void)_t1_applySystemNavigationBarChrome;
- (void)_t1_setNavActionRowHidden:(_Bool)hidden controller:(id)controller;
- (void)_t1_layoutSystemNavigationBarClearance;
- (id)_t1_activeActionRowView;
- (void)_t1_updateBannerImageFromDataSource;
- (void)_t1_updateBannerImageAfterAppearanceChange:(_Bool)change;
- (void)prepareBannerImageForPresentationWithCompletion:(id /* block */)completion;
- (void)_t1_finishBannerImagePresentationPreparation;
- (void)userImageDataSourceDidUpdateBannerImageViewModel:(id)model;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)_t1_darkVariantsEnabledDidChange:(id)change;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (id)tip_fetchedImage;
- (void)setTip_fetchedImage:(id)image;
- (_Bool)_t1_shouldAnimateFadeIn;
- (void)tui_fetchHelper:(id)helper didLoadInitialImageFromSource:(long long)source;
- (void)tui_fetchHelper:(id)helper didFailToLoadImageWithError:(id)error;
- (void)tui_fetchHelper:(id)helper didUpdateImageFromSource:(long long)source isFinal:(_Bool)final;
- (_Bool)isExpanded;
- (_Bool)isTransformed;

@end

#endif /* T1ProfileHeaderView_h */
