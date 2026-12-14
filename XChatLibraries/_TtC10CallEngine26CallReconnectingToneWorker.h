//
#ifndef _TtC10CallEngine26CallReconnectingToneWorker_h
#define _TtC10CallEngine26CallReconnectingToneWorker_h
@import Foundation;

@class CallEngine.CallPeerReconnectingStream, CallEngine.CallReconnectingAudioPlaying, CallEngine.CallReconnectingToneStream, CallEngine.CallVisibleConnectionStateStream, CallMedia.CallDownlinkStream, CallModels.CallAudioSessionStateStream, CallModels.CallPhaseStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallReconnectingToneWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallEngine.CallVisibleConnectionStateStream callVisibleConnectionStateStream;
    CallModels.CallPhaseStream callPhaseStream;
    CallModels.CallAudioSessionStateStream callAudioSessionStateStream;
    CallMedia.CallDownlinkStream callDownlinkStream;
    CallEngine.CallPeerReconnectingStream callPeerReconnectingStream;
    CallEngine.CallReconnectingToneStream callReconnectingToneStream;
    CallEngine.CallReconnectingAudioPlaying player;
}

@end

#endif /* _TtC10CallEngine26CallReconnectingToneWorker_h */
