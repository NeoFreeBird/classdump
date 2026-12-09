//
#ifndef _TtC10CallEngine27CallConnectionQualityWorker_h
#define _TtC10CallEngine27CallConnectionQualityWorker_h
@import Foundation;

@class CallEngine.CallConnectionQualityStream, CallEngine.CallPeerReconnectingStream, CallEngine.CallScribeEmitter, CallMedia.CallMediaStatisticsStream, CallMedia.CallRemoteParticipantsStream, CallModels.CallConnectionStateStream, CallModels.CallParticipantIdentity, _$s11XFoundation11AsyncWorkerCN;

@interface CallEngine.CallConnectionQualityWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    CallModels.CallParticipantIdentity selfParticipant;
    CallModels.CallConnectionStateStream callConnectionStateStream;
    CallEngine.CallPeerReconnectingStream callPeerReconnectingStream;
    CallMedia.CallRemoteParticipantsStream callRemoteParticipantsStream;
    CallMedia.CallMediaStatisticsStream callMediaStatisticsStream;
    CallEngine.CallConnectionQualityStream callConnectionQualityStream;
    CallEngine.CallScribeEmitter emitter;
}

@end

#endif /* _TtC10CallEngine27CallConnectionQualityWorker_h */
