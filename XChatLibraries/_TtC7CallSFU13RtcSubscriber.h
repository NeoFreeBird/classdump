//
#ifndef _TtC7CallSFU13RtcSubscriber_h
#define _TtC7CallSFU13RtcSubscriber_h
@import Foundation;

@class Builtin.DefaultActorStorage, CallMedia.CallCandidatePairChange _$sYbc ->, CallMedia.CallDiagnosticsStream, CallMedia.CallIceCheckRate, CallMedia.CallIceState _$sYbc ->, CallMedia.CallMediaRuntime, CallMedia.CallNetworkPreference _$syYbcSg, CallMedia.CallReceiverAudioLevelTracker, CallMedia.PeerConnection ?, CallModels.CallConnectionConfiguration, CallSFU.CallSlotConfiguration, CallSFU.RtcSignalingClient, Swift.Bool, _$sSD -> CallModels.FeedID CallMedia.CallStateChannel, _$sSDyS2SG, _$sSDySS CallMedia.RemoteParticipant, _$sSDySS CallModels.FeedID, _$sSDySSSDyS2SGG, _$sSDySSSaySSGG, _$sSS, _$sScS12ContinuationVMn _$sySD -> CallModels.FeedID _$sSD -> CallModels.CallVideoSource _$sSo13RTCVideoTrackCGG_, _$sScSySD -> CallModels.FeedID _$sSD -> CallModels.CallVideoSource _$sSo13RTCVideoTrackCGG, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> CallModels.FeedID, _$sySD -> CallModels.FeedID CallMedia.CallStateChannel _$sGYbc, _$sySD -> CallModels.FeedID _$sSD -> CallModels.CallVideoSource _$sSSGGYbc, _$syyYbc, _TtCs12_SwiftObject;

@interface CallSFU.RtcSubscriber : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.String connectionID;
    Swift.AsyncStream empty-list Swift.Dictionary -> CallModels.FeedID Swift.Dictionary -> CallModels.CallVideoSource _$sSo13RTCVideoTrackCGG remoteVideoTracks;
    CallSFU.RtcSignalingClient client;
    CallModels.CallConnectionConfiguration configuration;
    CallSFU.CallSlotConfiguration slotConfiguration;
    Swift.Set -> CallModels.FeedID ownFeedIDs;
    CallMedia.CallMediaRuntime runtime;
    CallMedia.CallDiagnosticsStream diagnostics;
    CallMedia.CallNetworkPreference _$syYbcSg networkPreference;
    CallMedia.CallIceCheckRate iceCheckRate;
    nominal type descriptor for Swift.AsyncStream.Continuation  empty-list Swift.Dictionary -> CallModels.FeedID Swift.Dictionary -> CallModels.CallVideoSource _$sSo13RTCVideoTrackCGG_ remoteVideoTracksContinuation;
    CallMedia.CallIceState _$sYbc -> onIceStateChanged;
    @Sendable () -> () onConnected;
    CallMedia.CallCandidatePairChange _$sYbc -> onSelectedCandidatePairChanged;
     empty-list Swift.Dictionary -> CallModels.FeedID CallMedia.CallStateChannel _$sGYbc onRelayedChannelsChanged;
     empty-list Swift.Dictionary -> CallModels.FeedID Swift.Dictionary -> CallModels.CallVideoSource _$sSSGGYbc onVideoTrackIDsChanged;
    CallMedia.PeerConnection ? peer;
    Swift.String receiveConnectionID;
    [Swift.String : [Swift.String]] desiredTrackIDs;
    [Swift.String : [Swift.String]] appliedTrackIDs;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? syncTask;
    [Swift.String : Swift.String] ownerByMediaLineID;
    [Swift.String : Swift.String] labelByMediaLineID;
    [Swift.String : Swift.String] trackIDByMediaLineID;
    [Swift.String : [Swift.String : Swift.String]] publishedVideoTrackIDs;
    Swift.Dictionary empty-list Swift.String CallModels.FeedID microphoneOwnerByMediaLineID;
    Swift.Dictionary empty-list Swift.String CallModels.FeedID senderByMediaLineID;
    Swift.Dictionary empty-list Swift.String CallMedia.RemoteParticipant audioSenderByMediaLineID;
    CallMedia.CallReceiverAudioLevelTracker audioLevelTracker;
    Swift.Dictionary -> CallModels.FeedID CallMedia.CallStateChannel relayedChannels;
    Swift.Bool isClosed;
}

@end

#endif /* _TtC7CallSFU13RtcSubscriber_h */
