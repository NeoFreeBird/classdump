//
#ifndef AVPictureInPictureSampleBufferPlaybackDelegate_Protocol_h
#define AVPictureInPictureSampleBufferPlaybackDelegate_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol AVPictureInPictureSampleBufferPlaybackDelegate <NSObject>

@required

/* required instance methods */
- (void)pictureInPictureController:(id)controller setPlaying:(_Bool)playing;
- (struct { struct { long long x0; int x1; unsigned int x2; long long x3; } x0; struct { long long x0; int x1; unsigned int x2; long long x3; } x1; })pictureInPictureControllerTimeRangeForPlayback:(id)playback;
- (_Bool)pictureInPictureControllerIsPlaybackPaused:(id)paused;
- (void)pictureInPictureController:(id)controller didTransitionToRenderSize:(struct { int x0; int x1; })size;
- (void)pictureInPictureController:(id)controller skipByInterval:(struct { long long x0; int x1; unsigned int x2; long long x3; })interval completionHandler:(id /* block */)handler;
- (void)pictureInPictureController:(id)controller skipByInterval:(struct { long long x0; int x1; unsigned int x2; long long x3; })interval completionHandler:(id /* block */)handler;

@optional

/* optional instance methods */
- (_Bool)pictureInPictureControllerShouldProhibitBackgroundAudioPlayback:(id)playback;

@end

#endif /* AVPictureInPictureSampleBufferPlaybackDelegate_Protocol_h */
