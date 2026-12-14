//
#ifndef TAVNativePictureInPictureOutputView_Protocol_h
#define TAVNativePictureInPictureOutputView_Protocol_h
@import Foundation;

#include "TAVPlayerOutputView-Protocol.h"

@protocol TAVNativePictureInPictureOutputView <TAVPlayerOutputView>

@required

@property (nonatomic, readonly) _Bool hasPictureInPictureContent;

/* required instance methods */
- (_Bool)isPictureInPictureControllerCurrent:(id)current;
- (id)makePictureInPictureControllerWithPlayback:(id)playback;
- (id)makePictureInPictureControllerWithPlayback:(id)playback;

@optional

@end

#endif /* TAVNativePictureInPictureOutputView_Protocol_h */
