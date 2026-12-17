//
#ifndef _TtC10JetfuelSDK12JetImageView_h
#define _TtC10JetfuelSDK12JetImageView_h
@import Foundation;

@class Swift.Bool, UIImageView, _$syycSg, __C.CGPoint, __C.CGSize ?;

@interface JetfuelSDK.JetImageView : UIImageView { // (Swift)
    /* instance variables */
    __C.CGSize ? sourceSize;
    (() -> ())? onDisplayScaleChange;
    Swift.Bool fillsBox;
    __C.CGPoint focalPoint;
    Swift.Bool isFiltered;
    Swift.Bool requestedClip;
}

@property (nonatomic) _Bool clipsToBounds;
@property (nonatomic) long long contentMode;

/* instance methods */
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithImage:(id)image;
- (id)initWithImage:(id)image highlightedImage:(id)image;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC10JetfuelSDK12JetImageView_h */
