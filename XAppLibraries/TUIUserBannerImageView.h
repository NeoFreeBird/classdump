//
#ifndef TUIUserBannerImageView_h
#define TUIUserBannerImageView_h
@import Foundation;

#include "TFSTwitterCanonicalUser-Protocol.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "TUIProfileImageVariantResolver.h"
#include "TUIUserBannerImageViewDataSource-Protocol.h"
#include "TUIUserBannerImageViewModel.h"

@class NSString, TIPImagePipeline, UIImageView;

@interface TUIUserBannerImageView : UIImageView <TUIImageViewFetchHelperDelegate> {
    /* instance variables */
    TUIProfileImageVariantResolver *_variantResolver;
}

@property (retain, nonatomic) TUIUserBannerImageViewModel *bannerImageViewModel;
@property (retain, nonatomic) id <TFSTwitterCanonicalUser> user;
@property (retain, nonatomic) TIPImagePipeline *imagePipeline;
@property (retain, nonatomic) id <TUIUserBannerImageViewDataSource> dataSource;
@property (readonly, nonatomic) TUIUserBannerImageViewModel *currentViewModel;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)_tui_startObservingDataSource;
- (void)_tui_stopObservingDataSource;
- (void)_tui_dataSourceDidUpdate:(id)update;
- (void)_tui_updateCurrentViewModel;
- (void)updateImageFromViewModel;
- (void)_tui_updateImageAfterAppearanceChange:(_Bool)change;
- (id)_tui_resolvedMediaEntityAfterAppearanceChange:(_Bool)change;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)_tui_darkVariantsEnabledDidChange:(id)change;
- (void)tui_fetchHelper:(id)helper didFailToLoadImageWithError:(id)error;
- (void)currentViewModelWillChange:(id)change;
- (void)currentViewModelDidChange:(id)change;

@end

#endif /* TUIUserBannerImageView_h */
