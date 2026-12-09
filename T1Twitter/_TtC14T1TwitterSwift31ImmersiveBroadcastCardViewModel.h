//
#ifndef _TtC14T1TwitterSwift31ImmersiveBroadcastCardViewModel_h
#define _TtC14T1TwitterSwift31ImmersiveBroadcastCardViewModel_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.BroadcastPlaybackCoordinator, T1TwitterSwift.ImmersiveBroadcastCardViewModel.ClipFlowLiveEdgeMask, T1TwitterSwift.ImmersiveBroadcastCardWatch, T1TwitterSwift.ImmersiveBroadcastCohostInvite ?, T1TwitterSwift.ImmersiveBroadcastCohostToast ?, T1TwitterSwift.ImmersiveBroadcastCohosts ?, T1TwitterSwift.ImmersiveBroadcastPreviewImageBundle ?, T1TwitterSwift.ImmersiveCardType, T1TwitterSwift.ImmersiveCardViewModelDelegate ?, T1TwitterSwift.ImmersiveFeatureFlags, T1TwitterSwift.ImmersiveSingleItemProtocol ?, T1TwitterSwift.PlaybackWatchTimeAccumulator, T1TwitterSwift.TwitterCoreStatusViewModelAdapter ?, _$s10Foundation3URLVMn ?, _$s10Foundation4DateVMn ?, _$s11XLiveChatUI04LiveB9ViewModelCMn ?, _$s11XLiveChatUI9TXXXFrameVMn ?, _$s14TFSTwitterCore16TwitterBroadcastCMn ?, _$s14TFSTwitterCore22TwitterEntityTimestampCMn ?, _$s14TFSTwitterCore27TwitterEntityMediaVideoInfoCMn ?, _$sSS, _$sSSSg, _$sSdSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo16TAVPlaybackStateCSg, _$sSo17TFNTwitterAccountC, _$sSo22TUCMediaComponentModelCSg, _$sSo23TFSTwitterScribeContextC, _$sSo24TAVPlayerSessionProducerCSg, _$sSo7NSTimerCSg, _$ss5ErrorMp ?, _$syycSg, _TtCs12_SwiftObject, __C.CMTime ?, __C.ImmersiveViewSource;

@interface T1TwitterSwift.ImmersiveBroadcastCardViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersiveCardType cardType;
    Swift.String? sessionId;
    T1TwitterSwift.ImmersiveSingleItemProtocol ? statusItemViewModel;
    Swift.String broadcastID;
    __C.TFSTwitterScribeContext parentScribeContext;
    T1TwitterSwift.ImmersiveFeatureFlags features;
    Swift.Bool isScheduledBroadcastCountdownUIEnabled;
    Swift.Bool isLiveClippingEnabled;
    Swift.Bool isOfflineCacheEnabled;
    Swift.Bool isScheduledBroadcastReminderEnabled;
    Swift.Bool seeksKeptPlayerToLive;
    nominal type descriptor for Foundation.URL ? scheduledBroadcastPlaceholderImageURL;
    Swift.Int fetchRetryAttempt;
    Swift.Bool didGoLiveFromCountdown;
    Swift.Bool isChatConnectionAllowed;
    T1TwitterSwift.ImmersiveSingleItemProtocol ? broadcastStatusItemViewModel;
    T1TwitterSwift.BroadcastPlaybackCoordinator playbackCoordinator;
    T1TwitterSwift.ImmersiveBroadcastCohosts ? cohosts;
    T1TwitterSwift.ImmersiveBroadcastCohostInvite ? cohostInvite;
    T1TwitterSwift.ImmersiveBroadcastCohostToast ? cohostMessage;
    Swift.Int cohostMessageCount;
    __C.NSTimer? cohostMessageTimer;
    T1TwitterSwift.ImmersiveBroadcastCardWatch cohostsWatch;
    T1TwitterSwift.PlaybackWatchTimeAccumulator watchTimeAccumulator;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable coordinatorCancellables;
    Swift.String? getBroadcastToken;
    T1TwitterSwift.TwitterCoreStatusViewModelAdapter ? broadcastCoreStatusViewModelAdapter;
    Swift.Bool isContentFetched;
    __C.TAVPlaybackState? lastObservedPlaybackState;
    nominal type descriptor for XLiveChatUI.TXXXFrame ? lastObservedTXXXFrame;
    nominal type descriptor for TFSTwitterCore.TwitterBroadcast ? lastObservedBroadcast;
    nominal type descriptor for XLiveChatUI.LiveChatViewModel ? chatViewModel;
    nominal type descriptor for TFSTwitterCore.TwitterEntityMediaVideoInfo ? videoInfo;
    nominal type descriptor for Foundation.URL ? promotedCTAURL;
    Swift.String? grokPostID;
    __C.TUCMediaComponentModel? unifiedCardMediaComponent;
    Swift.Double? videoDuration;
    T1TwitterSwift.ImmersiveCardViewModelDelegate ? immersiveCardDelegate;
    (() -> ())? updateBlock;
    nominal type descriptor for TFSTwitterCore.TwitterBroadcast ? broadcast;
    (() -> ())? didTakeFirstBroadcast;
    __C.TAVPlayerSessionProducer? _playerSessionProducer;
    __C.ImmersiveViewSource viewSource;
    T1TwitterSwift.ImmersiveBroadcastPreviewImageBundle ? previewImageBundle;
    protocol descriptor for Swift.Error ? error;
    T1TwitterSwift.ImmersiveBroadcastCardViewModel.ClipFlowLiveEdgeMask clipFlowLiveEdgeMask;
    __C.TFNTwitterAccount account;
    Swift.Bool isTopTweetCard;
    Swift.Int sessionCardIndex;
    __C.TFSTwitterScribeContext videoParityScribeContext;
    nominal type descriptor for Foundation.Date ? lingerStartTime;
    __C.CMTime ? initialSeekTime;
    nominal type descriptor for TFSTwitterCore.TwitterEntityTimestamp ? clipTimestamp;
    Swift.Bool playsClipAlone;
    Swift.Bool opensAtTimestamp;
    Swift.Bool retriesInitialSeekUntilLanded;
    Swift.Int initialMediaIndex;
    (() -> ())? statusItemUpdated;
    Swift.Bool isLookingUpBroadcasterForSubscription;
}

/* instance methods */
- (void)statusItemDidUpdate:(id)update;
- (void)handleWillProcessCompositionNotification:(id)notification;

@end

#endif /* _TtC14T1TwitterSwift31ImmersiveBroadcastCardViewModel_h */
