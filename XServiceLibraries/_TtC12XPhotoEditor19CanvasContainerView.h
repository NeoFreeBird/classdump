//
#ifndef _TtC12XPhotoEditor19CanvasContainerView_h
#define _TtC12XPhotoEditor19CanvasContainerView_h
@import Foundation;

@class UIView, XPhotoEditor.CanvasView ?, XPhotoEditor.EditorStageView ?, _$sSa -> XPhotoEditor.CanvasView, __C.CGRect;

@interface XPhotoEditor.CanvasContainerView : UIView { // (Swift)
    /* instance variables */
    Swift.Array -> XPhotoEditor.CanvasView canvasViews;
    XPhotoEditor.CanvasView ? activeCanvas;
    XPhotoEditor.EditorStageView ? toolControlsHost;
    __C.CGRect imageContentRect;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;

@end

#endif /* _TtC12XPhotoEditor19CanvasContainerView_h */
