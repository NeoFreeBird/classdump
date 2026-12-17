//
#ifndef TUIProfileImageVariantImageView_h
#define TUIProfileImageVariantImageView_h
@import Foundation;

#include "TUIImageViewFetchHelperDelegate-Protocol.h"
#include "TUIProfileImageVariantResolver.h"

@class NSString, TFSTwitterEntityMedia, UIImageView;

@interface TUIProfileImageVariantImageView : UIImageView <TUIImageViewFetchHelperDelegate> {
    /* instance variables */
    long long _kind;
    TUIProfileImageVariantResolver *_variantResolver;
    TFSTwitterEntityMedia *_regularEntity;
    TFSTwitterEntityMedia *_darkEntity;
    NSString *_displayedMediaURL;
}

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithKind:(long long)kind;
- (void)setRegularEntity:(id)entity darkEntity:(id)entity;
- (void)_tui_updateImageAfterAppearanceChange:(_Bool)change;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)_tui_darkVariantsEnabledDidChange:(id)change;
- (void)tui_fetchHelper:(id)helper didFailToLoadImageWithError:(id)error;

@end

#endif /* TUIProfileImageVariantImageView_h */
