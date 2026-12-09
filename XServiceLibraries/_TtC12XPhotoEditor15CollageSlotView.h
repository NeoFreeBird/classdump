//
#ifndef _TtC12XPhotoEditor15CollageSlotView_h
#define _TtC12XPhotoEditor15CollageSlotView_h
@import Foundation;

@class Swift.Bool, UIView, XPhotoEditor.FramingGestureHandler, XPhotoEditor.FramingImageView, _$sSo11UIImageViewC, _$sSo23UIActivityIndicatorViewC, _$sSo7UIImageCSg, _$syycSg, __C.CGRect;

@interface XPhotoEditor.CollageSlotView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onEmptyTap;
    (() -> ())? onPhotoTap;
    (() -> ())? onRemove;
    __C.UIImage? image;
    Swift.Bool isLoading;
    Swift.Bool isPhotoLifted;
    XPhotoEditor.FramingImageView framingImageView;
    XPhotoEditor.FramingGestureHandler gestureHandler;
    __C.UIImageView addIconView;
    __C.UIActivityIndicatorView loadingIndicator;
    Swift.Bool needsInitialFit;
    __C.CGRect lastImageViewRect;
    __C.CGRect lastCropRect;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)tapped;

@end

#endif /* _TtC12XPhotoEditor15CollageSlotView_h */
