//
#ifndef TAVUIBroadcastCaptionsNotice_h
#define TAVUIBroadcastCaptionsNotice_h
@import Foundation;

@class NSObject, NSString;

@interface TAVUIBroadcastCaptionsNotice : NSObject { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 minimumDuration;
    @40@0:8:16@24@32 playerView;
    @40@0:8:16@24@32 externalCaptionsView;
    @40@0:8:16@24@32 filter;
    @40@0:8:16@24@32 playerThatHasPlayed;
}

@property (nonatomic, copy) NSString *broadcastID;

/* instance methods */
- (id)initWithPlayerView:(id)view externalCaptionsView:(id)view minimumDuration:(double)duration;
- (void)captionsDidStopBeingSeen;
- (void)sceneWillDeactivate:(id)deactivate;
- (id)init;

@end

#endif /* TAVUIBroadcastCaptionsNotice_h */
