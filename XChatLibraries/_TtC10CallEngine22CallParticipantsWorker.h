//
#ifndef _TtC10CallEngine22CallParticipantsWorker_h
#define _TtC10CallEngine22CallParticipantsWorker_h
@import Foundation;

@class CallEngine.CallDisplayStatusStream, CallEngine.CallIdentityRosterStream, CallEngine.CallMediaTopologyStream, CallEngine.CallVisibleConnectionStateStream, CallMedia.CallCaptureSessionStream, CallMedia.CallPeerStateStream, CallMedia.CallRemoteParticipantsStream, CallMedia.CallVideoTrackStream, CallModels.CallInviteesStream, CallModels.CallNicknameStream, CallModels.CallParticipantIdentity, CallModels.CallParticipantsStream, CallModels.LocalHandRaiseStream, CallModels.LocalMediaStateStream, _$s11XFoundation13CombineWorkerCN, _$sSi;

@interface CallEngine.CallParticipantsWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallParticipantIdentity selfParticipant;
    CallMedia.CallRemoteParticipantsStream callRemoteParticipantsStream;
    CallMedia.CallVideoTrackStream callVideoTrackStream;
    CallMedia.CallPeerStateStream callPeerStateStream;
    CallEngine.CallIdentityRosterStream callIdentityRosterStream;
    CallModels.CallNicknameStream callNicknameStream;
    CallModels.LocalMediaStateStream localMediaStateStream;
    CallModels.LocalHandRaiseStream localHandRaiseStream;
    CallModels.CallInviteesStream callInviteesStream;
    CallModels.CallParticipantsStream callParticipantsStream;
    CallEngine.CallMediaTopologyStream callMediaTopologyStream;
    CallMedia.CallCaptureSessionStream callCaptureSessionStream;
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
    CallEngine.CallDisplayStatusStream callDisplayStatusStream;
    Swift.Int fixedSlotCount;
}

@end

#endif /* _TtC10CallEngine22CallParticipantsWorker_h */
