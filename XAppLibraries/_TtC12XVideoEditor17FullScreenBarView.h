//
#ifndef _TtC12XVideoEditor17FullScreenBarView_h
#define _TtC12XVideoEditor17FullScreenBarView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.EditorStrings, XVideoEditor.FullScreenBarModel ?, XVideoEditor.FullScreenBarView.Action _$scSg ->, XVideoEditor.FullScreenScrubberView, XVideoEditor._RemainingLabel, _$s13XDesignSystem6ButtonCMn;

@interface XVideoEditor.FullScreenBarView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.FullScreenBarView.Action _$scSg -> onAction;
    nominal type descriptor for XDesignSystem.Button playPauseButton;
    nominal type descriptor for XDesignSystem.Button collapseButton;
    XVideoEditor.FullScreenBarModel ? model;
    XVideoEditor.FullScreenScrubberView _scrubber;
    XVideoEditor._RemainingLabel _remainingLabel;
    XVideoEditor.EditorStrings _strings;
    Swift.Bool _isScrubbing;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)_textSizeDidChange;
- (void)_didTapPlayPause;
- (void)_didTapCollapse;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor17FullScreenBarView_h */
