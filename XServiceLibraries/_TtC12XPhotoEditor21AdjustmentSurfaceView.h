//
#ifndef _TtC12XPhotoEditor21AdjustmentSurfaceView_h
#define _TtC12XPhotoEditor21AdjustmentSurfaceView_h
@import Foundation;

@class Swift.Bool, UIView, XPhotoEditor.AdjustmentCropView, XPhotoEditor.CropRotationDialView, XPhotoEditor.MediaEditorToolbarItemView ?, XPhotoEditor.MediaEditorToolbarView, _$sSa -> XPhotoEditor.AdjustmentAspect aspect_ XPhotoEditor.MediaEditorToolbarItemView itemt, _$sSa -> XPhotoEditor.MediaEditorToolbarItemView, _$sSa -> XPhotoEditor.MediaEditorToolbarItemView ?, _$syycSg, __C.UIEdgeInsets;

@interface XPhotoEditor.AdjustmentSurfaceView : UIView { // (Swift)
    /* instance variables */
    XPhotoEditor.AdjustmentCropView cropView;
    __C.UIEdgeInsets contentInsets;
    XPhotoEditor.MediaEditorToolbarView toolbarView;
    XPhotoEditor.CropRotationDialView rotationDial;
    Swift.Array -> XPhotoEditor.MediaEditorToolbarItemView footerItems;
    Swift.Array -> XPhotoEditor.MediaEditorToolbarItemView ? $__lazy_storage_$_rotateModeItems;
    XPhotoEditor.MediaEditorToolbarItemView ? activePresetItem;
    XPhotoEditor.MediaEditorToolbarItemView ? flipItem;
    Swift.Array -> XPhotoEditor.AdjustmentAspect aspect_ XPhotoEditor.MediaEditorToolbarItemView itemt presetItems;
    Swift.Bool hasFooterContent;
    (() -> ())? onRotate;
    (() -> ())? onFlip;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor21AdjustmentSurfaceView_h */
