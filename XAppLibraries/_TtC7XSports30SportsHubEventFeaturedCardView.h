//
#ifndef _TtC7XSports30SportsHubEventFeaturedCardView_h
#define _TtC7XSports30SportsHubEventFeaturedCardView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class UIView, XSports.SportsHubEventFeaturedGameView, XSports.SportsImageLoader, XSports.SportsScorecard, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XSports.SportsHubEventFeaturedCardView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onSelect;
    (() -> ())? onExpandedHeightChange;
    nominal type descriptor for CoreGraphics.CGFloat collapse;
    XSports.SportsScorecard scorecard;
    __C.UIView surfaceView;
    __C.UIView pillBackgroundView;
    XSports.SportsHubEventFeaturedGameView gameView;
    __C.UIImageView collapsedLogoView;
    __C.UILabel collapsedLabel;
    XSports.SportsImageLoader collapsedLogoLoader;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)layoutSubviews;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports30SportsHubEventFeaturedCardView_h */
