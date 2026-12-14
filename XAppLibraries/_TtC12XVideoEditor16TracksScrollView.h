//
#ifndef _TtC12XVideoEditor16TracksScrollView_h
#define _TtC12XVideoEditor16TracksScrollView_h
@import Foundation;

@class Swift.Bool __C.CGPoint _$scSg, UIScrollView, XVideoEditor.ClipSelectionOverlayView, XVideoEditor.JoinPointsView, XVideoEditor.MusicRowView, XVideoEditor.PillRowsView, XVideoEditor.TextPillView, XVideoEditor.TimeRulerView, XVideoEditor.TracksScrollView.HeldAxis ?, XVideoEditor.TracksVerticalLayout, XVideoEditor.VideoTrackRowView, _$s12CoreGraphics7CGFloatVMn, _$sSo6UIViewC, _$syycSg, __C.CGPoint _$sSgycSg;

@interface XVideoEditor.TracksScrollView : UIScrollView { // (Swift)
    /* instance variables */
    XVideoEditor.TimeRulerView ruler;
    __C.UIView _pinnedBand;
    XVideoEditor.VideoTrackRowView videoRow;
    XVideoEditor.ClipSelectionOverlayView selectionOverlay;
    XVideoEditor.JoinPointsView joinPoints;
    __C.UIView textRowsContainer;
    XVideoEditor.PillRowsView textRows;
    __C.UIView captionsRow;
    XVideoEditor.TextPillView captionsPill;
    XVideoEditor.MusicRowView musicRow;
    __C.UIView soundEffectRowsContainer;
    XVideoEditor.PillRowsView soundEffectRows;
    __C.UIView voiceoverRowsContainer;
    XVideoEditor.PillRowsView voiceoverRows;
    __C.UIView soundThreadRow;
    XVideoEditor.TextPillView soundThreadPill;
    __C.UIView textThreadRow;
    XVideoEditor.TextPillView textThreadPill;
    nominal type descriptor for CoreGraphics.CGFloat timelineOriginX;
    XVideoEditor.TracksVerticalLayout verticalLayout;
    Swift.Bool __C.CGPoint _$scSg allowsPan;
    __C.CGPoint _$sSgycSg touchDownLocation;
    (() -> ())? onLayout;
    XVideoEditor.TracksScrollView.HeldAxis ? heldAxis;
}

@property (nonatomic) struct CGPoint { double x0; double x1; } contentOffset;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor16TracksScrollView_h */
