//
#ifndef _TtC12XPhotoEditor18CollageSurfaceView_h
#define _TtC12XPhotoEditor18CollageSurfaceView_h
@import Foundation;

@class UIView, XPhotoEditor.CollageCanvasView, XPhotoEditor.CollageLayout _$scSg ->, XPhotoEditor.CollageLayoutPickerView, XPhotoEditor.CollagePhotoDragInteraction ?, XPhotoEditor.TrashZoneView, _$sySicSg, _$syycSg, __C.UIEdgeInsets;

@interface XPhotoEditor.CollageSurfaceView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Int) -> ())? onEmptySlotTapped;
    ((Swift.Int) -> ())? onPhotoTapped;
    (() -> ())? onPhotosChanged;
    XPhotoEditor.CollageLayout _$scSg -> onLayoutSelected;
    __C.UIEdgeInsets contentInsets;
    XPhotoEditor.CollageCanvasView canvasView;
    XPhotoEditor.CollageLayoutPickerView layoutPickerView;
    XPhotoEditor.TrashZoneView trashZone;
    XPhotoEditor.CollagePhotoDragInteraction ? dragInteraction;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor18CollageSurfaceView_h */
