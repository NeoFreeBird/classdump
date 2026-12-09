//
#ifndef _TtC12XVideoEditor22MusicWaveformStripView_h
#define _TtC12XVideoEditor22MusicWaveformStripView_h
@import Foundation;

@class NSString, UIView, XVideoEditor.DisplayLinkTicker, XVideoEditor.EdgeAutoscroller, XVideoEditor.EditorStrings.Music, XVideoEditor.MusicWaveformStripView.Waveform, XVideoEditor.MusicWaveformStripView._Drag ?, XVideoEditor.MusicWaveformStripView._Settle ?, XVideoEditor.MusicWindow, XVideoEditor.MusicWindow _$s_SbtcSg ->, XVideoEditor.ProjectTime ?, XVideoEditor.SelectionFrameLayer, _$sSo12CAShapeLayerC, _$sSo22UIPanGestureRecognizerC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo7CALayerC, _$sSo7UILabelC;

@interface XVideoEditor.MusicWaveformStripView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.MusicWaveformStripView.Waveform waveform;
    XVideoEditor.MusicWindow musicWindow;
    XVideoEditor.ProjectTime ? playbackTime;
    XVideoEditor.MusicWindow _$s_SbtcSg -> onChange;
    XVideoEditor.EditorStrings.Music _strings;
    __C.CAShapeLayer _dimBars;
    __C.CAShapeLayer _litBars;
    __C.CALayer _litMask;
    __C.CALayer _playedMask;
    __C.CALayer _wholeMask;
    XVideoEditor.SelectionFrameLayer _selectionFrame;
    __C.UIView _lengthChip;
    __C.UILabel _lengthLabel;
    __C.UIActivityIndicatorView _spinner;
    __C.UIPanGestureRecognizer _pan;
    XVideoEditor.MusicWaveformStripView._Drag ? _drag;
    XVideoEditor.MusicWaveformStripView._Settle ? _settling;
    XVideoEditor.DisplayLinkTicker _settleTicker;
    XVideoEditor.EdgeAutoscroller _autoscroller;
    XVideoEditor.ProjectTime ? _revealTime;
}

@property (nonatomic, copy) NSString *accessibilityValue;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)_didPan:(id)pan;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor22MusicWaveformStripView_h */
