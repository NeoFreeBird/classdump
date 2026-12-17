//
#ifndef TUIAvatarImageView_h
#define TUIAvatarImageView_h
@import Foundation;

#include "TFSTwitterCanonicalUser-Protocol.h"
#include "TUIAvatarImageViewDataSource-Protocol.h"
#include "TUIAvatarImageViewModel.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "TUIProfileImageVariantResolver.h"

@class NSString, TFNAvatarImageView, TFSTwitterEntityMedia, TIPImagePipeline;

@interface TUIAvatarImageView : TFNAvatarImageView <TUIImageViewFetchHelperDelegate> {
    /* instance variables */
    TUIProfileImageVariantResolver *_variantResolver;
    _Bool _observesDarkVariantsEnabled;
}

@property (retain, nonatomic) TUIAvatarImageViewModel *viewModel;
@property (retain, nonatomic) id <TFSTwitterCanonicalUser> user;
@property (retain, nonatomic) TIPImagePipeline *imagePipeline;
@property (retain, nonatomic) id <TUIAvatarImageViewDataSource> dataSource;
@property (readonly, nonatomic) TUIAvatarImageViewModel *currentViewModel;
@property (readonly, nonatomic) TFSTwitterEntityMedia *displayedMediaEntity;
@property (copy, nonatomic) id /* block */ displayedMediaEntityDidChange;
@property (copy, nonatomic) id /* block */ finalImageDidLoad;
@property (nonatomic) long long profileImageVariantSurfaceStyle;
@property (nonatomic) _Bool shouldDeriveStyleFromViewModel;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (long long)avatarImageViewStyleWithProfileImageShape:(long long)shape identityType:(long long)type;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)_tui_startObservingDataSource;
- (void)_tui_stopObservingDataSource;
- (void)_tui_dataSourceDidUpdate:(id)update;
- (void)_tui_updateCurrentViewModel;
- (void)updateImageFromViewModel;
- (void)_tui_updateImageAfterAppearanceChange:(_Bool)change;
- (id)_tui_resolvedMediaEntityAfterAppearanceChange:(_Bool)change;
- (id)mediaEntityToDisplayForViewModel:(id)model;
- (void)_tui_observeDarkVariantsEnabledIfNeeded;
- (void)_tui_darkVariantsEnabledDidChange:(id)change;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)tui_fetchHelper:(id)helper didUpdateImageFromSource:(long long)source isFinal:(_Bool)final;
- (void)tui_fetchHelper:(id)helper didFailToLoadImageWithError:(id)error;
- (void)_tui_didSetStyle:(long long)style oldStyleOrNil:(id)nil;
- (void)setStyle:(long long)style;
- (void)currentViewModelWillChange:(id)change;
- (void)currentViewModelDidChange:(id)change;

@end

#endif /* TUIAvatarImageView_h */
