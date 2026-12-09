//
#ifndef _TtC7XSports19LiveEventHeaderView_h
#define _TtC7XSports19LiveEventHeaderView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.LiveHeaderDisplayModel ?, XSports.SportsHeroBackdropView, XSports.SportsImageLoader ?, _$sSo11UIImageViewC, _$sSo16TIPImagePipelineCSg, _$sSo6UIViewC, _$sSo7UILabelC;

@interface XSports.LiveEventHeaderView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    __C.TIPImagePipeline? imagePipeline;
    XSports.SportsHeroBackdropView backdropView;
    __C.UIImageView leadingLogoView;
    __C.UIImageView trailingLogoView;
    __C.UILabel leadingMonogramLabel;
    __C.UILabel trailingMonogramLabel;
    __C.UILabel leadingScoreLabel;
    __C.UILabel trailingScoreLabel;
    __C.UILabel centerStatusLabel;
    __C.UILabel bannerTitleLabel;
    __C.UIView possessionBar;
    __C.UILabel contextLeadingLabel;
    __C.UILabel contextCenterLabel;
    __C.UILabel contextTrailingLabel;
    XSports.SportsImageLoader ? $__lazy_storage_$_leadingLogoLoader;
    XSports.SportsImageLoader ? $__lazy_storage_$_trailingLogoLoader;
    XSports.LiveHeaderDisplayModel ? model;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC7XSports19LiveEventHeaderView_h */
