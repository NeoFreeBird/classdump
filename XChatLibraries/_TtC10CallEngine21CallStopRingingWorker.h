//
#ifndef _TtC10CallEngine21CallStopRingingWorker_h
#define _TtC10CallEngine21CallStopRingingWorker_h
@import Foundation;

@class CallEngine.CallStopRingingOutcomeStream, CallMedia.CallRingApi, CallModels.CallIDStream, CallModels.CallSessionActionTriggerStream, _$s11XFoundation11AsyncWorkerCN;

@interface CallEngine.CallStopRingingWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    CallMedia.CallRingApi callRingApi;
    CallModels.CallIDStream callIDStream;
    CallModels.CallSessionActionTriggerStream callSessionActionTriggerStream;
    CallEngine.CallStopRingingOutcomeStream callStopRingingOutcomeStream;
}

@end

#endif /* _TtC10CallEngine21CallStopRingingWorker_h */
