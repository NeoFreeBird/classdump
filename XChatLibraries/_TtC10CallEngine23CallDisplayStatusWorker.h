//
#ifndef _TtC10CallEngine23CallDisplayStatusWorker_h
#define _TtC10CallEngine23CallDisplayStatusWorker_h
@import Foundation;

@class CallEngine.CallDisplayStatusStream, CallEngine.CallKindStream, CallEngine.CallReconnectingToneStream, CallEngine.CallVisibleConnectionStateStream, CallModels.CallOutgoingProgressStream, CallModels.CallPhaseStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallDisplayStatusWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
    CallModels.CallPhaseStream callPhaseStream;
    CallModels.CallOutgoingProgressStream callOutgoingProgressStream;
    CallEngine.CallReconnectingToneStream callReconnectingToneStream;
    CallEngine.CallKindStream callKindStream;
    CallEngine.CallDisplayStatusStream callDisplayStatusStream;
}

@end

#endif /* _TtC10CallEngine23CallDisplayStatusWorker_h */
