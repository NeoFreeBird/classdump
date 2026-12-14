//
#ifndef _TtC10CallEngine24CallReconnectionV2Worker_h
#define _TtC10CallEngine24CallReconnectionV2Worker_h
@import Foundation;

@class CallEngine.CallMediaTopologyStream, CallEngine.CallReconnection, CallEngine.CallScribeEmitter, CallEngine.CallVisibleConnectionStateStream, CallMedia.CallDiagnosticsStream, CallMedia.CallMediaSessionControlling, CallMedia.CallRemoteParticipantsStream, CallModels.CallConnectionStateStream, _$s11XFoundation13CombineWorkerCN, _$s7Combine18PassthroughSubjectCMn CallEngine.CallReconnection.ShowTimer ? _$ss5NeverOMn;

@interface CallEngine.CallReconnectionV2Worker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallConnectionStateStream callConnectionStateStream;
    CallMedia.CallMediaSessionControlling callMediaSessionStream;
    CallMedia.CallDiagnosticsStream callDiagnosticsStream;
    CallEngine.CallMediaTopologyStream callMediaTopologyStream;
    CallMedia.CallRemoteParticipantsStream callRemoteParticipantsStream;
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
    CallEngine.CallScribeEmitter emitter;
    nominal type descriptor for Combine.PassthroughSubject CallEngine.CallReconnection.ShowTimer ? nominal type descriptor for Swift.Never showTimers;
    CallEngine.CallReconnection reconnection;
}

@end

#endif /* _TtC10CallEngine24CallReconnectionV2Worker_h */
