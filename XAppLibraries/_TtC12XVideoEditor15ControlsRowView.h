//
#ifndef _TtC12XVideoEditor15ControlsRowView_h
#define _TtC12XVideoEditor15ControlsRowView_h
@import Foundation;

@class UIView, XVideoEditor.ControlsRowModel ?, XVideoEditor.ControlsRowView.Action _$scSg ->, XVideoEditor.ControlsTimeLabel, XVideoEditor.EditorStrings, _$s13XDesignSystem6ButtonCMn;

@interface XVideoEditor.ControlsRowView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.ControlsRowView.Action _$scSg -> onAction;
    XVideoEditor.ControlsTimeLabel timeLabel;
    nominal type descriptor for XDesignSystem.Button playPauseButton;
    nominal type descriptor for XDesignSystem.Button undoButton;
    nominal type descriptor for XDesignSystem.Button redoButton;
    nominal type descriptor for XDesignSystem.Button expandButton;
    XVideoEditor.ControlsRowModel ? model;
    XVideoEditor.EditorStrings _strings;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)_didTapPlayPause;
- (void)_didTapUndo;
- (void)_didTapRedo;
- (void)_didTapExpand;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor15ControlsRowView_h */
