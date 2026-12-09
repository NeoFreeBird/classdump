//
#ifndef _TtC12XVideoEditor16MusicArtworkView_h
#define _TtC12XVideoEditor16MusicArtworkView_h
@import Foundation;

#include "TIPImageViewFetchHelperDataSource-Protocol.h"
#include "TIPImageViewFetchHelperDelegate-Protocol.h"

@class Swift.Bool, TAVUI.PlayPauseMorphView, UIView, XVideoEditor.MusicArtworkView.Overlay, XVideoEditor.MusicCatalogCheck.Subject ?, _$s10Foundation3URLVMn ?, _$sSo11UIImageViewC, _$sSo16TIPImagePipelineC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo7UIImageCSg, _$sySo7UIImageCcSg;

@interface XVideoEditor.MusicArtworkView : UIView <TIPImageViewFetchHelperDataSource, TIPImageViewFetchHelperDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL ? url;
    ((__C.UIImage) -> ())? onFinalImage;
    __C.UIImage? finalImage;
    XVideoEditor.MusicCatalogCheck.Subject ? catalogCheckSubject;
    XVideoEditor.MusicArtworkView.Overlay overlay;
    __C.TIPImagePipeline _pipeline;
    __C.UIImageView _imageView;
    __C.UIImageView _placeholderView;
    __C.UIView _scrim;
    TAVUI.PlayPauseMorphView _playPause;
    __C.UIActivityIndicatorView _spinner;
    Swift.Bool _loadFailed;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)tip_imageURLForFetchHelper:(id)helper;
- (id)tip_imagePipelineForFetchHelper:(id)helper;
- (void)tip_fetchHelper:(id)helper didUpdateDisplayedImageContainer:(id)container fromSourceDimensions:(struct CGSize { double x0; double x1; })dimensions isFinal:(_Bool)final;
- (void)tip_fetchHelper:(id)helper didFailToLoadFinalImage:(id)image;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor16MusicArtworkView_h */
