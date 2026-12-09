//
#ifndef _TtC14T1TwitterSwift19StandaloneMediaItem_h
#define _TtC14T1TwitterSwift19StandaloneMediaItem_h
@import Foundation;

#include "TIPImageFetchTransformer-Protocol.h"

@class NSArray, NSData, NSObject, NSURL, T1TwitterSwift.StandaloneMediaType, TAVPlayerSessionProducer, UIImage, _$s10Foundation3URLVMn ?, _$s10Foundation4DataVMn ?, _$s12CoreGraphics7CGFloatVMn, _$sSD -> _$s10Foundation4UUIDVMn _$syc, _$sSa -> T1TwitterSwift.StandaloneMediaAction, _$sSo24TAVPlayerSessionProducerCSg, _$sSo24TIPImageFetchTransformer_pSg, _$sSo7UIImageCSg, _$syycSg, __C.CGSize;

@interface T1TwitterSwift.StandaloneMediaItem : NSObject { // (Swift)
    /* instance variables */
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID _$syc updateObservers;
}

@property (nonatomic, copy) NSURL *url;
@property (nonatomic, retain) UIImage *image;
@property (nonatomic, copy) NSData *imageData;
@property (nonatomic) struct CGSize { double x0; double x1; } dimensions;
@property (nonatomic, retain) UIImage *previewImage;
@property (nonatomic, readonly) id <TIPImageFetchTransformer> imageTransformer;
@property (nonatomic, readonly) double defaultZoomScale;
@property (nonatomic, readonly) double contentCornerRadiusRatio;
@property (nonatomic, readonly) long long mediaType;
@property (nonatomic, readonly) NSURL *localVideoURL;
@property (nonatomic, readonly) TAVPlayerSessionProducer *playerSessionProducer;
@property (nonatomic, readonly) NSURL *previewImageURL;
@property (nonatomic, readonly) NSURL *thumbnailURL;
@property (nonatomic, copy) NSArray *actions;
@property (nonatomic, copy) id /* block */ prepareSourceView;

/* instance methods */
- (void)updateImage:(id)image imageData:(id)data;
- (void)updateURL:(id)url;
- (id)initWithUrl:(id)url image:(id)image imageData:(id)data dimensions:(struct CGSize { double x0; double x1; })dimensions previewImage:(id)image imageTransformer:(id)transformer defaultZoomScale:(double)scale contentCornerRadiusRatio:(double)ratio mediaType:(long long)type localVideoURL:(id)url;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift19StandaloneMediaItem_h */
