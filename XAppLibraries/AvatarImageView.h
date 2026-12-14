//
#ifndef AvatarImageView_h
#define AvatarImageView_h
@import Foundation;

#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TUIImageViewFetchHelperDelegate-Protocol.h"

@class TFNTappableImageView, TIPImagePipeline, UIColor, UIImage;

@interface AvatarImageView : TFNTappableImageView <TUIImageViewFetchHelperDelegate, TFNLayoutMetricsEnvironment> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 representedObject;
    @40@0:8:16@24@32 avatarStyle;
    @40@0:8:16@24@32 overlayColor;
    @40@0:8:16@24@32 customSize;
    @40@0:8:16@24@32 scale;
    @40@0:8:16@24@32 avatarImageURLResolver;
    @40@0:8:16@24@32 badgeView;
    @40@0:8:16@24@32 imageIsUnclipped;
    @40@0:8:16@24@32 fetchHelper;
    @40@0:8:16@24@32 circularShadowLayer;
    @40@0:8:16@24@32 placeholderLayer;
    @40@0:8:16@24@32 overlayLayer;
    @40@0:8:16@24@32 pressedLayer;
}

@property (nonatomic) long long size;
@property (nonatomic, retain) UIColor *borderColor;
@property (nonatomic) double borderWidth;
@property (nonatomic, retain) TIPImagePipeline *imagePipeline;
@property (nonatomic) _Bool isEncrypted;
@property (nonatomic) _Bool pressed;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic, retain) UIImage *image;
@property (nonatomic, retain) UIImage *tip_fetchedImage;

/* instance methods */
- (void)setEditedAvatarImage:(id)image;
- (void)tui_fetchHelper:(id)helper didFailToLoadImageWithError:(id)error;
- (void)setAvatarImageURL:(id)url originalDimensions:(struct CGSize { double x0; double x1; })dimensions loadingSources:(long long)sources;
- (id)init;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)isPressed;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (id)initWithImage:(id)image;
- (id)initWithImage:(id)image highlightedImage:(id)image;

@end

#endif /* AvatarImageView_h */
