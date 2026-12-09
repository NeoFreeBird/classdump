//
#ifndef _TtC12XVideoEditor20MusicPlayingBarsView_h
#define _TtC12XVideoEditor20MusicPlayingBarsView_h
@import Foundation;

@class UIView, XVideoEditor.MusicPlayingBarsView.State, _$s7Combine14AnyCancellableCMn ?, _$sSaySo6UIViewCG;

@interface XVideoEditor.MusicPlayingBarsView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPlayingBarsView.State state;
    [__C.UIView] _bars;
    nominal type descriptor for Combine.AnyCancellable ? _reduceMotionCancellable;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;

@end

#endif /* _TtC12XVideoEditor20MusicPlayingBarsView_h */
