//
#ifndef _TtC12XPhotoEditor18CollageSurfaceView_h
#define _TtC12XPhotoEditor18CollageSurfaceView_h
@import Foundation;

@class UIView, XPhotoEditor.CanvasToolControlsView, XPhotoEditor.CollageCanvasView, XPhotoEditor.CollageLayout _$scSg ->, XPhotoEditor.CollageLayoutPickerView, XPhotoEditor.VerticalColorPicker, _$s12CoreGraphics7CGFloatVMn, _$sySicSg, __C.UIEdgeInsets;

@interface XPhotoEditor.CollageSurfaceView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Int) -> ())? onEmptySlotTapped;
    ((Swift.Int) -> ())? onSlotRemoveTapped;
    XPhotoEditor.CollageLayout _$scSg -> onLayoutSelected;
    __C.UIEdgeInsets contentInsets;
    nominal type descriptor for CoreGraphics.CGFloat toolControlsInset;
    XPhotoEditor.CollageCanvasView canvasView;
    XPhotoEditor.CollageLayoutPickerView layoutPickerView;
    XPhotoEditor.VerticalColorPicker colorPicker;
    XPhotoEditor.CanvasToolControlsView toolControlsView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor18CollageSurfaceView_h */
