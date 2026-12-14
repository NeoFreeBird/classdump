//
#ifndef TAVPlayerLayerOutputView_h
#define TAVPlayerLayerOutputView_h
@import Foundation;

#include "TAVCaptionSource-Protocol.h"
#include "TAVKVOProxy.h"
#include "TAVNativePictureInPictureOutputView-Protocol.h"
#include "TAVPixelBufferSource-Protocol.h"

@class AVPictureInPictureController, AVPlayerLayer, CALayer, UIView;

@interface TAVPlayerLayerOutputView : UIView <TAVNativePictureInPictureOutputView> {
    /* instance variables */
    CALayer *_lastFrameLayer;
    _Bool _didNotifyReady;
}

@property (retain, nonatomic) TAVKVOProxy *kvoProxy;
@property (readonly, nonatomic) AVPlayerLayer *playerLayer;
@property (readonly, nonatomic) _Bool hasPictureInPictureContent;
@property (retain, nonatomic) id <TAVPixelBufferSource> pixelBufferSource;
@property (retain, nonatomic) id <TAVCaptionSource> captionSource;
@property (retain, nonatomic) AVPictureInPictureController *avPictureInPictureController;
@property (readonly, nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } videoFrame;
@property (readonly, nonatomic) _Bool isReadyForDisplay;
@property (copy, nonatomic) id /* block */ presentationSizeUpdateBlock;
@property (readonly, nonatomic) struct CGSize { double x0; double x1; } presentationSize;

/* class methods */
+ (Class)layerClass;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)dealloc;
- (_Bool)accessibilityIgnoresInvertColors;
- (void)keepCurrentlyDisplayedFrameUntilNextRender;
- (_Bool)isPictureInPictureControllerCurrent:(id)current;
- (id)makePictureInPictureControllerWithPlayback:(id)playback;
- (void)observeValueForKeyPath:(id)path ofObject:(id)object change:(id)change context:(void *)context;

@end

#endif /* TAVPlayerLayerOutputView_h */
