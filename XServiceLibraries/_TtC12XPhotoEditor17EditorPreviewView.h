//
#ifndef _TtC12XPhotoEditor17EditorPreviewView_h
#define _TtC12XPhotoEditor17EditorPreviewView_h
@import Foundation;

@class UIView, XPhotoEditor.EditorLivePreviewView ?, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, __C.UIEdgeInsets;

@interface XPhotoEditor.EditorPreviewView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView imageView;
    __C.CAShapeLayer imageMaskLayer;
    XPhotoEditor.EditorLivePreviewView ? $__lazy_storage_$_liveImageView;
    __C.CAShapeLayer borderLayer;
    __C.UIEdgeInsets contentInsets;
    nominal type descriptor for CoreGraphics.CGFloat cornerRadius;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC12XPhotoEditor17EditorPreviewView_h */
