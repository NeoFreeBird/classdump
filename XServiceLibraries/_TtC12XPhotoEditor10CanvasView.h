//
#ifndef _TtC12XPhotoEditor10CanvasView_h
#define _TtC12XPhotoEditor10CanvasView_h
@import Foundation;

@class UIView, XPhotoEditor.CanvasSliderView, XPhotoEditor.EditorStageView ?, _$sSi;

@interface XPhotoEditor.CanvasView : UIView { // (Swift)
    /* instance variables */
    Swift.Int layerPriority;
    XPhotoEditor.CanvasSliderView sliderView;
    XPhotoEditor.EditorStageView ? toolControlsHost;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor10CanvasView_h */
