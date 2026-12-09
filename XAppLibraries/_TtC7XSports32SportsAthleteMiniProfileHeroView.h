//
#ifndef _TtC7XSports32SportsAthleteMiniProfileHeroView_h
#define _TtC7XSports32SportsAthleteMiniProfileHeroView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class XSports.SportsAthleteMiniProfileHeroView.Content, XSports.SportsAthleteMiniProfileHeroView.HighlightsView, XSports.SportsImageLoader, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, _$sSo15CAGradientLayerC, _$sSo6UIViewC, _$sSo6UIViewC4view_ _$s12CoreGraphics7CGFloatVMn heighttSg, _$sSo7UIColorC, _$sSo7UILabelC;

@interface XSports.SportsAthleteMiniProfileHeroView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    __C.UIColor surfaceColor;
    __C.UIColor lowerSurfaceColor;
    XSports.SportsAthleteMiniProfileHeroView.Content content;
    nominal type descriptor for CoreGraphics.CGFloat topInset;
    __C.UIView overscrollFill;
    __C.CAGradientLayer fadeLayer;
    __C.CAGradientLayer glowLayer;
    __C.UIImageView headshotView;
    __C.CAGradientLayer headshotMask;
    __C.UIImageView avatarView;
    __C.UIImageView profileImageView;
    __C.UILabel firstNameLabel;
    __C.UILabel lastNameLabel;
    __C.UILabel detailsLabel;
    __C.UIImageView teamLogoView;
    __C.UILabel teamLabel;
    XSports.SportsAthleteMiniProfileHeroView.HighlightsView highlightsView;
    __C.UIViewview first-element-marker  nominal type descriptor for CoreGraphics.CGFloat heighttSg accessory;
    XSports.SportsImageLoader teamLogoLoader;
    XSports.SportsImageLoader headshotLoader;
    XSports.SportsImageLoader avatarLoader;
    XSports.SportsImageLoader profileImageLoader;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports32SportsAthleteMiniProfileHeroView_h */
