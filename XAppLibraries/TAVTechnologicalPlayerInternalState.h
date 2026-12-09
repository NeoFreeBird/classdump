//
#ifndef TAVTechnologicalPlayerInternalState_h
#define TAVTechnologicalPlayerInternalState_h
@import Foundation;

#include "TAVMediaSelectionOption-Protocol.h"
#include "TAVPlayerTechnologyQualitySelectionControlState.h"
#include "TAVSeekCursor.h"
#include "TAVSession-Protocol.h"
#include "TAVSharedAudioSessionConfigurationToken.h"
#include "TAVTechnologicalPlayerInternalItem.h"

@class NSArray, NSError, NSMutableArray, NSNumber, NSObject, NSString;
@protocol TAVPlaythroughID;

@interface TAVTechnologicalPlayerInternalState : NSObject

@property (copy, nonatomic) NSArray *items;
@property (nonatomic) unsigned long long currentIndex;
@property (readonly, nonatomic) TAVTechnologicalPlayerInternalItem *currentItem;
@property (retain, nonatomic) id <TAVPlaythroughID> playthroughID;
@property (retain, nonatomic) id <TAVSession> session;
@property (retain, nonatomic) NSString *reasonForAdvancing;
@property (nonatomic) _Bool isMuted;
@property (nonatomic) _Bool shouldAutoAdvance;
@property (nonatomic) float volume;
@property (nonatomic) float rate;
@property (retain, nonatomic) TAVPlayerTechnologyQualitySelectionControlState *qualitySelectionControlState;
@property (retain, nonatomic) TAVSeekCursor *scrubCursor;
@property (nonatomic) _Bool allowsExternalPlayback;
@property (nonatomic) _Bool isPlaybackDesired;
@property (nonatomic) _Bool hasPlaybackEverBeenRequested;
@property (retain, nonatomic) TAVSeekCursor *seekCursor;
@property (copy, nonatomic) NSNumber *preferredPeakBitrateFromView;
@property (copy, nonatomic) NSNumber *engagedPreferredPeakBitrateFromView;
@property (copy, nonatomic) NSError *unrecoverableError;
@property (readonly, nonatomic) NSMutableArray *transientErrors;
@property (copy, nonatomic) id <TAVMediaSelectionOption> selectedLegibleMediaOption;
@property (nonatomic) _Bool captionsEnabled;
@property (nonatomic) _Bool playbackDesiredWhenAudioSessionInterrupted;
@property (copy, nonatomic) NSNumber *targetRelativePresentationOffset;
@property (nonatomic) long long loopingBehavior;
@property (nonatomic) struct { long long x0; int x1; unsigned int x2; long long x3; } forwardPlaybackEndTime;
@property (nonatomic) struct CGSize { double x0; double x1; } playerViewSizeInPixels;
@property (nonatomic) _Bool allowsRaisedMaximumResolution;
@property (nonatomic) _Bool allowsRaisedMaximumResolutionWhenEngaged;
@property (nonatomic) _Bool keepsMaximumResolutionWhenShrunk;
@property (nonatomic) struct CGSize { double x0; double x1; } largestVisibleVideoSizeInPixels;
@property (nonatomic) _Bool techNeedsUpdate;
@property (retain, nonatomic) TAVSharedAudioSessionConfigurationToken *sharedAudioSessionToken;
@property (nonatomic) _Bool audioInterruptsOtherApps;
@property (nonatomic) _Bool preventSleep;
@property (nonatomic) double lastPreferredPeakBitrateBeforeStartCap;
@property (nonatomic) long long nativePictureInPictureBehavior;
@property (nonatomic) _Bool allowsBackgroundAudioPlayback;
@property (nonatomic) _Bool isNativePictureInPictureActive;

/* instance methods */
- (id)init;

@end

#endif /* TAVTechnologicalPlayerInternalState_h */
