//
#ifndef _TtC7CallSFU20CallTileLayoutWorker_h
#define _TtC7CallSFU20CallTileLayoutWorker_h
@import Foundation;

@class CallMedia.CallDiagnosticsStream, CallMedia.CallMediaSessionStream, CallMedia.CallVideoTileStream, CallSFU.CallSFUMediaSessionStream, CallSFU.CallSlotConfiguration, CallSFU.CallSlotLayoutStream, CallSFU.CallVideoTrackIDStream, _$s11XFoundation11AsyncWorkerCN;

@interface CallSFU.CallTileLayoutWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    CallSFU.CallSlotConfiguration slotConfiguration;
    CallMedia.CallVideoTileStream callVideoTileStream;
    CallMedia.CallMediaSessionStream callMediaSessionStream;
    CallSFU.CallSlotLayoutStream callSlotLayoutStream;
    CallSFU.CallVideoTrackIDStream callVideoTrackIDStream;
    CallSFU.CallSFUMediaSessionStream callSFUMediaSessionStream;
    CallMedia.CallDiagnosticsStream callDiagnosticsStream;
}

@end

#endif /* _TtC7CallSFU20CallTileLayoutWorker_h */
