//
#ifndef _TtC7CallSFU24CallControlChannelWorker_h
#define _TtC7CallSFU24CallControlChannelWorker_h
@import Foundation;

@class CallMedia.CallDiagnosticsStream, CallSFU.CallControlChannelStream, CallSFU.CallSFUMediaSessionStream, _$s11XFoundation11AsyncWorkerCN;

@interface CallSFU.CallControlChannelWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    CallSFU.CallControlChannelStream callControlChannelStream;
    CallSFU.CallSFUMediaSessionStream callSFUMediaSessionStream;
    CallMedia.CallDiagnosticsStream callDiagnosticsStream;
}

@end

#endif /* _TtC7CallSFU24CallControlChannelWorker_h */
