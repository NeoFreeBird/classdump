//
#ifndef _TtC12XPhotoEditor18OverlayOptionsView_h
#define _TtC12XPhotoEditor18OverlayOptionsView_h
@import Foundation;

@class UIView, XPhotoEditor.MediaEditorToolbarView, XPhotoEditor.OverlayShapeKind _$scSg ->, _$sSD -> XPhotoEditor.OverlayShapeKind XPhotoEditor.MediaEditorToolbarItemView, _$syycSg;

@interface XPhotoEditor.OverlayOptionsView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onSelectPhoto;
    XPhotoEditor.OverlayShapeKind _$scSg -> onSelectShape;
    XPhotoEditor.MediaEditorToolbarView toolbarView;
    Swift.Dictionary -> XPhotoEditor.OverlayShapeKind XPhotoEditor.MediaEditorToolbarItemView shapeItems;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XPhotoEditor18OverlayOptionsView_h */
