//
#ifndef TVPFeatures_Protocol_h
#define TVPFeatures_Protocol_h
@import Foundation;

#include "LHLSFeatures-Protocol.h"

@class NSArray, NSNumber, NSString;

@protocol TVPFeatures

@required

@property (nonatomic, readonly) _Bool isAVRKitPreferredForAllVideos;
@property (nonatomic, readonly) _Bool isSampleBufferDisplayLayerEnabledForLowResolutionVideos;
@property (nonatomic, readonly) _Bool isVideoUpscalingToggleEnabled;
@property (nonatomic, readonly) _Bool isAutoplayDuringAirPlayEnabled;
@property (nonatomic, readonly) _Bool isAutoplayBackgroundAudioSuppressionEnabled;
@property (nonatomic, readonly) unsigned long long contentRetryLimit;
@property (nonatomic, readonly) double tavPlayerDiagnosticStateTrackerGracePeriodInterval;
@property (nonatomic, readonly) _Bool isLHLSLibEnabledForLowLatencyLiveStreams;
@property (nonatomic, readonly) _Bool isLHLSLibMasterPlayerClientEnabledForLHLSStreams;
@property (nonatomic, readonly) NSArray *additionalQueryParametersForHLSURL;
@property (nonatomic, readonly) _Bool videoLoopingInCardsEnabled;
@property (nonatomic, readonly) double videoLoopingDurationThreshold;
@property (nonatomic, readonly) double videoPreferMP4OverHLSThreshold;
@property (nonatomic, readonly) _Bool isVoiceTweetConsumptionEnabled;
@property (nonatomic, readonly) _Bool isDiscoverMoreVideosOverlayEnabled;
@property (nonatomic, readonly) double playbackStartForwardBufferDuration;
@property (nonatomic, readonly) double pausedForwardBufferDuration;
@property (nonatomic, readonly) double playingForwardBufferDuration;
@property (nonatomic, readonly) double minEngagementDuration;
@property (nonatomic, readonly) double engagedForwardBufferingPercent;
@property (nonatomic, readonly) double engagedForwardBufferingPercentForBroadcasts;
@property (nonatomic, readonly) double engagedMaxForwardBuffering;
@property (nonatomic, readonly) double dataSaverEngagedForwardBufferDuration;
@property (nonatomic, readonly) double backgroundAudioPlaybackMinimumDurationSeconds;
@property (nonatomic, readonly) double backgroundAudioPlaybackMinimumElapsedSeconds;
@property (nonatomic, readonly) _Bool isMediaForwardYTCardEnabled;
@property (nonatomic, readonly) _Bool isOpenInYouTubeButtonInImmersiveEnabled;
@property (nonatomic, readonly) _Bool isYTCardUnembeddableCooldownEnabled;
@property (nonatomic, readonly) long long ytCardUnembeddableCooldownDays;
@property (nonatomic, readonly) _Bool isCardAppCTAEnabled;
@property (nonatomic, readonly) _Bool isNewTAVFoundationOutputViewEnabled;
@property (nonatomic, readonly) _Bool isObscuringViewTrackerEnabled;
@property (nonatomic, readonly) double liveHeartbeatPeriod;
@property (nonatomic, readonly) double vodHeartbeatPeriod;
@property (nonatomic, readonly) _Bool isEventEncoderValidationEnabled;
@property (nonatomic, readonly) _Bool isSwiftEventEncoderEnabled;
@property (nonatomic, readonly) double skipAdDurationRequirement;
@property (nonatomic, readonly) NSNumber *skipButtonTime;
@property (nonatomic, readonly) NSNumber *skipButtonTimeWithImpressionLogging;
@property (nonatomic, readonly) NSArray *videoAdsAuditAllowedUsers;
@property (nonatomic, readonly) _Bool disableVideoRenderingForVoiceTweets;
@property (nonatomic, readonly) id <LHLSFeatures> lhlsFeatures;
@property (nonatomic, readonly) _Bool isDeltaHLSManifestEnabled;
@property (nonatomic, readonly) _Bool isVODAudioTranscriptionsEnabled;
@property (nonatomic, readonly) _Bool isVoiceAudioTranscriptionsEnabled;
@property (nonatomic, readonly) _Bool startsOnFirstEligibleVariant;
@property (nonatomic, readonly) _Bool isVideoCacheActivityHistoryEnabled;
@property (nonatomic, readonly) _Bool isVideoCacheBroadcastReplaysEnabled;
@property (nonatomic, readonly) long long videoCacheContextMenuMinDurationSeconds;
@property (nonatomic, readonly) _Bool isDebugVideoReportGenerationEnabled;
@property (nonatomic, readonly) _Bool isDebugPlayerNetworkingEnabled;
@property (nonatomic, readonly) _Bool isDebugPlayerDomainSwitchEnabled;
@property (nonatomic, readonly) NSString *debugPlayerDomainSwitchFrom;
@property (nonatomic, readonly) NSString *debugPlayerDomainSwitchTo;
@property (nonatomic, readonly) _Bool sendsCommonMediaClientDataAsHTTPHeaders;
@property (nonatomic, readonly) _Bool retainsPiPController;
@property (nonatomic, readonly) unsigned long long maxReportedPlaybackErrorLogEvents;
@property (nonatomic, readonly) _Bool isImmersiveVODRaisedMaximumResolutionEnabled;
@property (nonatomic, readonly) _Bool isEngagedVideoRaisedQualityEnabled;
@property (nonatomic, readonly) _Bool isReleasePrecachedVideosOnTabSwitchEnabled;
@property (nonatomic, readonly) _Bool isStartBitrateCapImmersiveEnabled;
@property (nonatomic, readonly) _Bool isStartBitrateCapInlineEnabled;
@property (nonatomic, readonly) _Bool isAnyStartBitrateCapEnabledNoImpression;
@property (nonatomic, readonly) unsigned long long recentlyPlayedPlayerLimit;
@property (nonatomic, readonly) _Bool isImmersiveSeekCoalescingEnabled;
@property (nonatomic, readonly) double immersiveSeekStartForwardBufferDuration;
@property (nonatomic, readonly) _Bool isImmersiveSeekStartForwardBufferEnabledNoImpression;
@property (nonatomic, readonly) _Bool pausesVideoAfterInteractivePop;
@property (nonatomic, readonly) double qualityViewThreshold;
@property (nonatomic, readonly) double minimumDurationForQualityViewEvent;

/* required instance methods */
- (_Bool)isPromotedAudibleViewEnabled;
- (_Bool)isShortFormCompleteEnabled;

@optional

@end

#endif /* TVPFeatures_Protocol_h */
