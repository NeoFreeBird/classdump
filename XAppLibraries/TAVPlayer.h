//
#ifndef TAVPlayer_h
#define TAVPlayer_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "TAVPlayback-Protocol.h"
#include "TAVPlaybackState.h"
#include "TAVPlayerOutputView-Protocol.h"
#include "TAVPlayerTechnologyObserver-Protocol.h"
#include "TAVSeekCursor.h"
#include "TAVSession-Protocol.h"
#include "TAVTechnologicalPlayerInternalState.h"
#include "TAVTechnologicalPlayerMainThreadState.h"

@class NSObject, UIView;
@protocol OS_dispatch_queue;

@interface TAVPlayer : NSObject <TAVPlayerTechnologyObserver, TAVPlayback>

@property (readonly, nonatomic) TAVTechnologicalPlayerMainThreadState *mainThreadState;
@property (readonly, nonatomic) TAVTechnologicalPlayerInternalState *internalState;
@property (readonly, nonatomic) NSObject<OS_dispatch_queue> *internalStateQueue;
@property (readonly, nonatomic) id <NSObject> audioRouteObserver;
@property (readonly, nonatomic) id <NSObject> audioSessionInterruptionObserver;
@property (copy, nonatomic) id /* block */ prepareFinishedNotificationBlock;
@property (readonly, nonatomic) UIView<TAVPlayerOutputView> *outputView;
@property (readonly, nonatomic) id <TAVSession> session;
@property (nonatomic) _Bool isObscuringViewTrackingEnabled;
@property (nonatomic) float volume;
@property (nonatomic) _Bool isMuted;
@property (copy, nonatomic) TAVSeekCursor *scrubCursor;
@property (readonly, nonatomic) TAVPlaybackState *playbackState;

/* class methods */
+ (id)playerWithPlaylistItem:(id)item;
+ (_Bool)isNonDecreasingPreferredPeakBitrateCapEnabled;
+ (void)setIsNonDecreasingPreferredPeakBitrateCapEnabled:(_Bool)enabled;
+ (_Bool)isNonDecreasingPreferredMaximumResolutionEnabled;
+ (void)setIsNonDecreasingPreferredMaximumResolutionEnabled:(_Bool)enabled;
+ (_Bool)isPipManagedByOutputView;
+ (void)setIsPipManagedByOutputView:(_Bool)view;
+ (_Bool)isPipControllerOwnedExternally;
+ (void)setIsPipControllerOwnedExternally:(_Bool)externally;
+ (_Bool)externallyOwnedPipControllerFollowsHost;
+ (void)setExternallyOwnedPipControllerFollowsHost:(_Bool)host;
+ (_Bool)syncsPlaybackRequestWithOutputViewPictureInPicture;
+ (void)setSyncsPlaybackRequestWithOutputViewPictureInPicture:(_Bool)picture;
+ (_Bool)mirrorsCurrentTechOnMainThread;
+ (void)setMirrorsCurrentTechOnMainThread:(_Bool)thread;
+ (double)errorRetrySimpleBackoffMinimumValue;
+ (void)setErrorRetrySimpleBackoffMinimumValue:(double)value;

/* instance methods */
- (id)init;
- (void)sync_cueItemAtIndex:(unsigned long long)index reason:(id)reason time:(struct { long long x0; int x1; unsigned int x2; long long x3; })time;
- (void)playerTechnology:(id)technology didUpdateOutputView:(id)view;
- (id)sync_createPerformanceState;
- (void)sync_broadcastState;
- (id)sync_createTechControlState;
- (void)sync_setUpdateTechControlStateNeeded;
- (void)sync_updateTechControlState;
- (void)sync_seekWithCursor:(id)cursor toleranceBefore:(struct { long long x0; int x1; unsigned int x2; long long x3; })before toleranceAfter:(struct { long long x0; int x1; unsigned int x2; long long x3; })after playbackStartForwardBufferDuration:(double)duration completion:(id /* block */)completion;
- (void)mainThread_seekWithClientInitiatedCursor:(id)cursor toleranceBefore:(struct { long long x0; int x1; unsigned int x2; long long x3; })before toleranceAfter:(struct { long long x0; int x1; unsigned int x2; long long x3; })after playbackStartForwardBufferDuration:(double)duration completion:(id /* block */)completion;
- (void)sync_attemptToRecoverFromError;
- (void)sync_autoPauseIfNoOutputViewHost;
- (void)sync_audioSessionInterruptedWithType:(unsigned long long)type options:(unsigned long long)options mainThreadStateAllowsPlayback:(_Bool)playback;
- (void)playerTechnology:(id)technology didUpdateState:(id)state;
- (void)playerTechnology:(id)technology didOutputTXXXFrameWithDescription:(id)description value:(id)value;
- (void)playerTechnology:(id)technology didSetAudioSampleRate:(unsigned int)rate channelCount:(unsigned int)count;
- (void)playerTechnology:(id)technology didOutputAudioData:(id)data timestamp:(double)timestamp;
- (void)playerTechnology:(id)technology didEncounterNonFatalError:(id)error;
- (void)playerTechnologyDidStartNativePictureInPicture:(id)picture;
- (void)playerTechnologyDidStopNativePictureInPicture:(id)picture;
- (void)playerTechnologyPlaybackDidChangeInPictureInPicture:(_Bool)picture;
- (void)playerTechnology:(id)technology restoreInterfaceForNativePictureInPictureWithCompletion:(id /* block */)completion;
- (void)notifyObserversDidStopNativePictureInPicture;
- (void)notifyObserversRestoreInterfaceForNativePictureInPictureWithCompletion:(id /* block */)completion;
- (void)sync_setPlaybackDesiredFromPictureInPicturePlaying:(_Bool)playing;
- (void)prepareWithSession:(id)session completion:(id /* block */)completion;
- (void)resetPlaythrough;
- (void)captureSnapshotForCurrentMediaWithCompletion:(id /* block */)completion;
- (void)updateQualityEndpointsIfNeeded;
- (id)outputViewHost;
- (void)outputViewHostWasDeallocated;
- (void)setOutputViewHost:(id)host;
- (void)updatePlayerInternalStateFromPlayerView:(id)view;
- (void)registerCandidateOutputViewHost:(id)host priority:(long long)priority;
- (void)unregisterCandidateOutputViewHost:(id)host;
- (void)outputViewHostDidStopNativePictureInPicture;
- (void)outputViewHostRestoreInterfaceForNativePictureInPictureWithCompletion:(id /* block */)completion;
- (void)outputViewHostPlaybackDidChangeInPictureInPicture:(_Bool)picture;
- (void)outputViewHostDidChangeNativePictureInPictureActive:(_Bool)active;
- (void)seekToTime:(struct { long long x0; int x1; unsigned int x2; long long x3; })time;
- (void)seekToTime:(struct { long long x0; int x1; unsigned int x2; long long x3; })time toleranceBefore:(struct { long long x0; int x1; unsigned int x2; long long x3; })before toleranceAfter:(struct { long long x0; int x1; unsigned int x2; long long x3; })after playbackStartForwardBufferDuration:(double)duration completion:(id /* block */)completion;
- (void)play;
- (void)playOrReplay;
- (void)pause;
- (void)advance;
- (void)addPlaybackObserver:(id)observer;
- (void)removePlaybackObserver:(id)observer;
- (void)attemptToRecoverFromError;
- (_Bool)isPresentingInDescendantOfView:(id)view;
- (void)selectLegibleMediaSelectionOption:(id)option;
- (void)setCaptionsEnabled:(_Bool)enabled;
- (void)setTargetRelativePresentationOffset:(id)offset;
- (void)dealloc;
- (id)currentItemTech;
- (_Bool)isNativePictureInPicturePossible;
- (void)startNativePictureInPicture;
- (void)stopNativePictureInPicture;
- (_Bool)isNativePictureInPictureActive;
- (_Bool)isExternalPlaybackActive;
- (void)generateDebugReportWithParentReport:(id)report completionBlock:(id /* block */)block;

@end

#endif /* TAVPlayer_h */
