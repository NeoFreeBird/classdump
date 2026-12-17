//
#ifndef _TtC7MoneyUI14MoneyVideoView_h
#define _TtC7MoneyUI14MoneyVideoView_h
@import Foundation;

@class UIView, _$s10Foundation21NSKeyValueObservationCMn ?, _$s12CoreGraphics7CGFloatVMn ?, _$sSo14AVPlayerLooperCSg, _$sSo8AVPlayerC;

@interface MoneyUI.MoneyVideoView : UIView { // (Swift)
    /* instance variables */
    __C.AVPlayer player;
    nominal type descriptor for CoreGraphics.CGFloat ? aspectRatio;
    __C.AVPlayerLooper? looper;
    nominal type descriptor for Foundation.NSKeyValueObservation ? readyObservation;
    nominal type descriptor for Foundation.NSKeyValueObservation ? failureObservation;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI14MoneyVideoView_h */
