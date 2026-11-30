//
#ifndef _TtC10CallEngine23CallChatReceivingWorker_h
#define _TtC10CallEngine23CallChatReceivingWorker_h
@import Foundation;

@class CallEngine.CallChatPostedMessageStream, CallMedia.CallRemoteParticipantsStream, CallMedia.CallStateChannelStream, CallModels.CallCapabilityStream, CallModels.CallUserID, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallChatReceivingWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallUserID selfUserID;
    CallMedia.CallStateChannelStream callStateChannelStream;
    CallMedia.CallRemoteParticipantsStream callRemoteParticipantsStream;
    CallModels.CallCapabilityStream callCapabilityStream;
    CallEngine.CallChatPostedMessageStream callChatPostedMessageStream;
}

@end

#endif /* _TtC10CallEngine23CallChatReceivingWorker_h */
