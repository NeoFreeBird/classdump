//
#ifndef _TtC7XSports22SportsWatchLinkControl_h
#define _TtC7XSports22SportsWatchLinkControl_h
@import Foundation;

@class UIView, _$sSo11UIImageViewC, _$sSo7UILabelC, _$sSo8UIButtonC, _$syycSg;

@interface XSports.SportsWatchLinkControl : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UIImageView iconView;
    __C.UILabel label;
    __C.UIButton button;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports22SportsWatchLinkControl_h */
