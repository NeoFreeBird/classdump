//
#ifndef _TtC10CallEngine25CallDisplayStatusV2Worker_h
#define _TtC10CallEngine25CallDisplayStatusV2Worker_h
@import Foundation;

@class CallEngine.CallConnectionQualityStream, CallEngine.CallDisplayStatusStream, CallEngine.CallKindStream, CallEngine.CallPoorConnectionDebouncer.Configuration, CallEngine.CallReconnectingToneStream, CallEngine.CallVisibleConnectionStateStream, CallModels.CallOutgoingProgressStream, CallModels.CallPhaseStream, _$s11XFoundation11TimerStreamCMn, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallDisplayStatusV2Worker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
    CallModels.CallPhaseStream callPhaseStream;
    CallModels.CallOutgoingProgressStream callOutgoingProgressStream;
    CallEngine.CallReconnectingToneStream callReconnectingToneStream;
    CallEngine.CallConnectionQualityStream callConnectionQualityStream;
    CallEngine.CallKindStream callKindStream;
    CallEngine.CallDisplayStatusStream callDisplayStatusStream;
    nominal type descriptor for XFoundation.TimerStream timerStream;
    CallEngine.CallPoorConnectionDebouncer.Configuration debouncerConfiguration;
}

@end

#endif /* _TtC10CallEngine25CallDisplayStatusV2Worker_h */
