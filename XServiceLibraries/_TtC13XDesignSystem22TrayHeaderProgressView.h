//
#ifndef _TtC13XDesignSystem22TrayHeaderProgressView_h
#define _TtC13XDesignSystem22TrayHeaderProgressView_h
@import Foundation;

@class UIView, _$sSaySo6UIViewCG, _$sSi;

@interface XDesignSystem.TrayHeaderProgressView : UIView { // (Swift)
    /* instance variables */
    [__C.UIView] segments;
    [__C.UIView] leavingSegments;
    Swift.Int step;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrame;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC13XDesignSystem22TrayHeaderProgressView_h */
