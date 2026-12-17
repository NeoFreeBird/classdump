//
#ifndef _TtC12XVideoEditor16MusicArtworkView_h
#define _TtC12XVideoEditor16MusicArtworkView_h
@import Foundation;

@class Swift.Bool, TAVUI.PlayPauseMorphView, UIView, XVideoEditor.MusicArtworkView.Overlay, XVideoEditor.MusicCatalogCheck.Subject ?, XVideoEditor.MusicCoverLoader, _$s10Foundation3URLVMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo7UIImageCSg;

@interface XVideoEditor.MusicArtworkView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL ? url;
    __C.UIImage? finalImage;
    XVideoEditor.MusicCatalogCheck.Subject ? catalogCheckSubject;
    XVideoEditor.MusicArtworkView.Overlay overlay;
    XVideoEditor.MusicCoverLoader _covers;
    __C.UIImageView _imageView;
    __C.UIImageView _placeholderView;
    __C.UIView _scrim;
    TAVUI.PlayPauseMorphView _playPause;
    __C.UIActivityIndicatorView _spinner;
    Swift.Bool _loadFailed;
    nominal type descriptor for Combine.AnyCancellable ? _loading;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor16MusicArtworkView_h */
