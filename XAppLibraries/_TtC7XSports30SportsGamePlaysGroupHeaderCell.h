//
#ifndef _TtC7XSports30SportsGamePlaysGroupHeaderCell_h
#define _TtC7XSports30SportsGamePlaysGroupHeaderCell_h
@import Foundation;

@class UICollectionViewCell, XSports.SportsGamePlaysGroupHeader ?, XSports.SportsImageLoader ?, XSports.SportsPlayInlineScoreView, _$sSo11UIImageViewC, _$sSo15CAGradientLayerC, _$sSo16TIPImagePipelineCSg, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg, __C.UIEdgeInsets;

@interface XSports.SportsGamePlaysGroupHeaderCell : UICollectionViewCell { // (Swift)
    /* instance variables */
    __C.TIPImagePipeline? imagePipeline;
    (() -> ())? onTap;
    (() -> ())? onMediaTap;
    __C.UIEdgeInsets fillOutsets;
    __C.UIImageView logoImageView;
    __C.UILabel titleLabel;
    __C.UILabel summaryLabel;
    XSports.SportsPlayInlineScoreView trailingScoreView;
    __C.UIImageView mediaImageView;
    __C.UIImageView chevronImageView;
    __C.UIView dividerView;
    __C.UIView fillView;
    __C.CAGradientLayer fillMaskLayer;
    XSports.SportsImageLoader ? $__lazy_storage_$_logoLoader;
    XSports.SportsGamePlaysGroupHeader ? content;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)prepareForReuse;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (void)handleTap:(id)tap;

@end

#endif /* _TtC7XSports30SportsGamePlaysGroupHeaderCell_h */
