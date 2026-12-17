//
#ifndef _TtC10JetfuelSDK18VideoContainerView_h
#define _TtC10JetfuelSDK18VideoContainerView_h
@import Foundation;

@class JetfuelSDK.ViewportObserver ?, UIView, _$sSo11UIImageViewC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sySbcSg;

@interface JetfuelSDK.VideoContainerView : UIView { // (Swift)
    /* instance variables */
    __C.UIView videoPlayerView;
    __C.UIImageView posterImageView;
    __C.UIActivityIndicatorView spinner;
    ((Swift.Bool) -> ())? onViewportChange;
    JetfuelSDK.ViewportObserver ? $__lazy_storage_$_viewport;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;

@end

#endif /* _TtC10JetfuelSDK18VideoContainerView_h */
