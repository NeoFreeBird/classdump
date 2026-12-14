//
#ifndef _TtC10CallEngine26CallDownlinkSamplingWorker_h
#define _TtC10CallEngine26CallDownlinkSamplingWorker_h
@import Foundation;

@class CallEngine.CallPeerReconnectingStream, CallEngine.CallVisibleConnectionStateStream, CallMedia.CallDownlinkStream, CallMedia.CallMediaSessionControlling, CallMedia.CallMediaStatisticsStream, CallModels.CallPhaseStream, DispatchQueue, Swift.Bool, _$s11XFoundation11AsyncWorkerCN, _$s11XFoundation11TimerStreamCMn;

@interface CallEngine.CallDownlinkSamplingWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    CallMedia.CallMediaSessionControlling callMediaSessionStream;
    CallMedia.CallMediaStatisticsStream callMediaStatisticsStream;
    CallMedia.CallDownlinkStream callDownlinkStream;
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
    CallEngine.CallPeerReconnectingStream callPeerReconnectingStream;
    CallModels.CallPhaseStream callPhaseStream;
    nominal type descriptor for XFoundation.TimerStream timerStream;
    Swift.Bool probesWhileRinging;
    DispatchQueue queue;
}

@end

#endif /* _TtC10CallEngine26CallDownlinkSamplingWorker_h */
