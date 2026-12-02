//
#ifndef _TtC10CallEngine30CallPoorConnectionScribeWorker_h
#define _TtC10CallEngine30CallPoorConnectionScribeWorker_h
@import Foundation;

@class CallEngine.CallConnectionQualityStream, CallEngine.CallDisplayStatusStream, CallEngine.CallKindStream, CallEngine.CallPoorConnectionScribeWorker.Tracker, CallEngine.CallScribeEmitter, CallModels.CallConnectionStateStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallPoorConnectionScribeWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallEngine.CallDisplayStatusStream callDisplayStatusStream;
    CallEngine.CallConnectionQualityStream callConnectionQualityStream;
    CallModels.CallConnectionStateStream callConnectionStateStream;
    CallEngine.CallKindStream callKindStream;
    CallEngine.CallScribeEmitter emitter;
    CallEngine.CallPoorConnectionScribeWorker.Tracker tracker;
}

@end

#endif /* _TtC10CallEngine30CallPoorConnectionScribeWorker_h */
