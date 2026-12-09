//
#ifndef _TtC7XSports24SportsLeaguePillChipView_h
#define _TtC7XSports24SportsLeaguePillChipView_h
@import Foundation;

#include "_TtC7XSports14MeasurableView.h"

@class Swift.Bool, XSports.SportsImageLoader ?, XSports.SportsLeaguePill, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$sySScSg;

@interface XSports.SportsLeaguePillChipView : XSports.MeasurableView { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onTap;
    Swift.Bool isSelected;
    XSports.SportsLeaguePill content;
    __C.UILabel titleLabel;
    __C.UIView liveDot;
    __C.UIImageView logoView;
    __C.UIImageView chevronView;
    XSports.SportsImageLoader ? $__lazy_storage_$_logoLoader;
    nominal type descriptor for Combine.AnyCancellable ? logoCancellable;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)handleTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports24SportsLeaguePillChipView_h */
