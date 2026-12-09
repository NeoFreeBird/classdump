//
#ifndef _TtC7XSports28SportsSectionTitleHeaderView_h
#define _TtC7XSports28SportsSectionTitleHeaderView_h
@import Foundation;

@class UICollectionReusableView, XSports.SportsLivePulseDotView, _$s10TFNUISwift11ShimmerViewCMn ?, _$sSo15CAGradientLayerC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface XSports.SportsSectionTitleHeaderView : UICollectionReusableView { // (Swift)
    /* instance variables */
    __C.UILabel titleLabel;
    __C.UILabel detailLabel;
    XSports.SportsLivePulseDotView liveDot;
    __C.UIView skeletonShapes;
    __C.UIView skeletonTitle;
    __C.UIView skeletonDetail;
    nominal type descriptor for TFNUISwift.ShimmerView ? skeleton;
    __C.CAGradientLayer fadeLayer;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;

@end

#endif /* _TtC7XSports28SportsSectionTitleHeaderView_h */
