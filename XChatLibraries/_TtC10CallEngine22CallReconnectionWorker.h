//
#ifndef _TtC10CallEngine22CallReconnectionWorker_h
#define _TtC10CallEngine22CallReconnectionWorker_h
@import Foundation;

@class CallEngine.CallVisibleConnectionStateStream, CallModels.CallConnectionStateStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallReconnectionWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallConnectionStateStream callConnectionStateStream;
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
}

@end

#endif /* _TtC10CallEngine22CallReconnectionWorker_h */
