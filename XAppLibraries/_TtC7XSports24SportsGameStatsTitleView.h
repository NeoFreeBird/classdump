//
#ifndef _TtC7XSports24SportsGameStatsTitleView_h
#define _TtC7XSports24SportsGameStatsTitleView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsGameStatsTitleView.Content ?, XSports.SportsImageLoader ?, _$sSo11UIImageViewC, _$sSo16TIPImagePipelineCSg, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsGameStatsTitleView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.TIPImagePipeline? imagePipeline;
    __C.UILabel titleLabel;
    __C.UIImageView logoView;
    __C.UIImageView chevronView;
    XSports.SportsImageLoader ? $__lazy_storage_$_logoLoader;
    XSports.SportsGameStatsTitleView.Content ? content;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports24SportsGameStatsTitleView_h */
