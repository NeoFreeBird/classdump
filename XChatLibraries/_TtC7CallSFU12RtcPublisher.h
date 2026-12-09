//
#ifndef _TtC7CallSFU12RtcPublisher_h
#define _TtC7CallSFU12RtcPublisher_h
@import Foundation;

@class Builtin.DefaultActorStorage, CallMedia.CallAudioRedundancy, CallMedia.CallCandidatePairChange _$sYbc ->, CallMedia.CallDiagnosticsStream, CallMedia.CallIceCheckRate, CallMedia.CallIceState _$sYbc ->, CallMedia.CallMediaRuntime, CallMedia.CallNetworkPreference _$syYbcSg, CallMedia.CallStateChannel ?, CallMedia.CallVideoLayers, CallMedia.LocalParticipantMedia.Tracks, CallMedia.PeerConnection ?, CallSFU.RtcSignalingClient ?, Swift.Bool, _$sSDySSSDySSSbGG, _$sSS, _$sSayScCyyt _$ss5NeverOMn, _$ss6ResultOMn CallMedia.SessionDescription _$ss5ErrorMp ?, _$syyYbc, _TtCs12_SwiftObject;

@interface CallSFU.RtcPublisher : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.String connectionID;
    CallMedia.CallMediaRuntime runtime;
    CallMedia.LocalParticipantMedia.Tracks tracks;
    CallMedia.CallVideoLayers videoLayers;
    Swift.Bool isControlChannelEnabled;
    CallMedia.CallAudioRedundancy audioRedundancy;
    CallMedia.CallDiagnosticsStream diagnostics;
    CallMedia.CallNetworkPreference _$syYbcSg networkPreference;
    CallMedia.CallIceCheckRate iceCheckRate;
    CallMedia.CallIceState _$sYbc -> onIceStateChanged;
    @Sendable () -> () onConnected;
    CallMedia.CallCandidatePairChange _$sYbc -> onSelectedCandidatePairChanged;
    CallSFU.RtcSignalingClient ? client;
    CallMedia.PeerConnection ? peer;
    CallMedia.CallStateChannel ? stateChannel;
    CallMedia.CallStateChannel ? controlChannel;
    nominal type descriptor for Swift.Result CallMedia.SessionDescription protocol descriptor for Swift.Error ? preparedOffer;
    Swift.Bool isAwaitingAnswer;
    Swift.Array empty-list Swift.CheckedContinuation empty-list () nominal type descriptor for Swift.Never answerWaiters;
    [Swift.String : [Swift.String : Swift.Bool]] activeEncodingsByMediaLineID;
    Swift.Bool isClosed;
}

@end

#endif /* _TtC7CallSFU12RtcPublisher_h */
