//
#ifndef TAVSampleBufferDisplayOutputView_h
#define TAVSampleBufferDisplayOutputView_h
@import Foundation;

#include "AVPictureInPictureSampleBufferPlaybackDelegate-Protocol.h"
#include "TAVCaptionSource-Protocol.h"
#include "TAVNativePictureInPictureOutputView-Protocol.h"
#include "TAVPixelBufferSource-Protocol.h"
#include "TAVPlaybackObserver-Protocol.h"
#include "TAVUpscalingOutputView-Protocol.h"
#include "TAVUpscalingOutputViewObserver-Protocol.h"

@class AVPictureInPictureController, UIView;

@interface TAVSampleBufferDisplayOutputView : UIView <AVPictureInPictureSampleBufferPlaybackDelegate, TAVPlaybackObserver, TAVNativePictureInPictureOutputView, TAVUpscalingOutputView> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 displayView;
    @40@0:8:16@24@32 gravityLayout;
    @40@0:8:16@24@32 upscaler;
    @40@0:8:16@24@32 lastSourceSampleBuffer;
    @40@0:8:16@24@32 lastPresentedSizes;
    @40@0:8:16@24@32 lastPresentedScale;
    @40@0:8:16@24@32 lastLoggedStages;
    @40@0:8:16@24@32 awaitsPipeline;
    @40@0:8:16@24@32 warmUpRetries;
    @40@0:8:16@24@32 presentationGeneration;
    @40@0:8:16@24@32 submitDuration;
    @40@0:8:16@24@32 timingMainThreadTotal;
    @40@0:8:16@24@32 timingLatencyTotal;
    @40@0:8:16@24@32 timingLatencyMaximum;
    @40@0:8:16@24@32 timingDropped;
    @40@0:8:16@24@32 timingCount;
    @40@0:8:16@24@32 keepsDisplayedFrame;
    @40@0:8:16@24@32 playback;
    @40@0:8:16@24@32 isPictureInPictureActive;
    @40@0:8:16@24@32 pictureInPicturePlaybackState;
    @40@0:8:16@24@32 $__lazy_storage_$_displayLink;
}

@property (nonatomic, retain) id <TAVCaptionSource> captionSource;
@property (nonatomic, copy) id /* block */ presentationSizeUpdateBlock;
@property (nonatomic, retain) AVPictureInPictureController *avPictureInPictureController;
@property (nonatomic) struct CGSize { double x0; double x1; } presentationSize;
@property (nonatomic) _Bool isReadyForDisplay;
@property (nonatomic, retain) id <TAVPixelBufferSource> pixelBufferSource;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } videoFrame;
@property (nonatomic, readonly) _Bool supportsUpscaling;
@property (nonatomic) _Bool isUpscalingEnabled;
@property (nonatomic, weak) id <TAVUpscalingOutputViewObserver> upscalingObserver;
@property (nonatomic, readonly) _Bool hasPictureInPictureContent;

/* instance methods */
- (void)pictureInPictureController:(id)controller setPlaying:(_Bool)playing;
- (struct { struct { long long x0; int x1; unsigned int x2; long long x3; } x0; struct { long long x0; int x1; unsigned int x2; long long x3; } x1; })pictureInPictureControllerTimeRangeForPlayback:(id)playback;
- (_Bool)pictureInPictureControllerIsPlaybackPaused:(id)paused;
- (void)pictureInPictureController:(id)controller didTransitionToRenderSize:(struct { int x0; int x1; })size;
- (void)pictureInPictureController:(id)controller skipByInterval:(struct { long long x0; int x1; unsigned int x2; long long x3; })interval completionHandler:(id /* block */)handler;
- (void)player:(id)player didUpdatePlaybackState:(id)state;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)keepCurrentlyDisplayedFrameUntilNextRender;
- (_Bool)isPictureInPictureControllerCurrent:(id)current;
- (id)makePictureInPictureControllerWithPlayback:(id)playback;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)updateDisplayLink;

@end

#endif /* TAVSampleBufferDisplayOutputView_h */
