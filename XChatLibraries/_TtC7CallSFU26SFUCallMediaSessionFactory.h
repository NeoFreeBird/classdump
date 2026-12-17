//
#ifndef _TtC7CallSFU26SFUCallMediaSessionFactory_h
#define _TtC7CallSFU26SFUCallMediaSessionFactory_h
@import Foundation;

@class CallMedia.CallAudioRedundancy, CallMedia.CallDiagnosticsStream, CallMedia.CallIceCheckRate, CallMedia.CallMediaRuntime, CallMedia.CallNetworkPathStream, CallMedia.CallRequestHeaderProvider, CallMedia.CallStateChannelStream, CallMedia.CallVideoLayers, CallMedia.CallVideoTrackStream, CallMedia.LocalParticipantMedia, CallModels.LocalMediaStateStream, CallSFU.CallControlChannelStream, CallSFU.CallSFUMediaSessionStream, CallSFU.CallSlotConfiguration, CallSFU.CallSlotLayoutStream, CallSFU.CallSlotPinsStream, CallSFU.CallVideoTrackIDStream, CallSFU.RtcPollConfiguration, CallSFU.SFUNetworkPreferenceConfiguration ?, Swift.Bool, _$s7Combine19CurrentValueSubjectCMn _$sySh -> CallModels.FeedID _$sG _$ss5NeverOMn, _$sSSSg, _TtCs12_SwiftObject;

@interface CallSFU.SFUCallMediaSessionFactory : Swift._SwiftObject { // (Swift)
    /* instance variables */
    CallMedia.CallRequestHeaderProvider requestHeaderProvider;
    CallMedia.CallMediaRuntime callMediaRuntime;
    CallMedia.CallVideoTrackStream callVideoTrackStream;
    CallMedia.LocalParticipantMedia localParticipantMedia;
    CallModels.LocalMediaStateStream localMediaStateStream;
    CallMedia.CallDiagnosticsStream callDiagnosticsStream;
    CallMedia.CallStateChannelStream callStateChannelStream;
    CallSFU.CallControlChannelStream callControlChannelStream;
    CallSFU.CallSlotConfiguration slotConfiguration;
    CallSFU.CallSlotLayoutStream callSlotLayoutStream;
    CallSFU.CallSlotPinsStream callSlotPinsStream;
    CallSFU.CallVideoTrackIDStream callVideoTrackIDStream;
    CallSFU.CallSFUMediaSessionStream callSFUMediaSessionStream;
    CallMedia.CallVideoLayers videoLayers;
    Swift.Bool isControlChannelEnabled;
    Swift.Bool isAsyncMediaActivationEnabled;
    CallMedia.CallAudioRedundancy audioRedundancy;
    CallSFU.RtcPollConfiguration pollConfiguration;
    Swift.String? http3Host;
    CallSFU.SFUNetworkPreferenceConfiguration ? networkPreference;
    CallMedia.CallIceCheckRate iceCheckRate;
    CallMedia.CallNetworkPathStream callNetworkPathStream;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Set -> CallModels.FeedID _$sG nominal type descriptor for Swift.Never ownFeedIDs;
}

@end

#endif /* _TtC7CallSFU26SFUCallMediaSessionFactory_h */
