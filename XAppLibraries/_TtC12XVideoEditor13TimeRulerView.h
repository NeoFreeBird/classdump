//
#ifndef _TtC12XVideoEditor13TimeRulerView_h
#define _TtC12XVideoEditor13TimeRulerView_h
@import Foundation;

@class UIView, XVideoEditor.TimeRulerView._Drawn ?, XVideoEditor.TimeRulerView._Pass ?, _$sSDySiSo7CALayerCG, _$sSaySo7CALayerCG, _$sSo12CAShapeLayerC, _$sSo14TFSObjectCacheCySo8NSStringC __C.CGImage;

@interface XVideoEditor.TimeRulerView : UIView { // (Swift)
    /* instance variables */
    __C.CAShapeLayer _dots;
    [Swift.Int : __C.CALayer] _labels;
    [__C.CALayer] _pool;
    XVideoEditor.TimeRulerView._Pass ? _lastPass;
    XVideoEditor.TimeRulerView._Drawn ? _drawn;
    __C.TFSObjectCache empty-list __C.NSString __C.CGImage _images;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)_textSizeDidChange;

@end

#endif /* _TtC12XVideoEditor13TimeRulerView_h */
