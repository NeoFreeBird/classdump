//
#ifndef _TtC10CallEngine21CallChatSendingWorker_h
#define _TtC10CallEngine21CallChatSendingWorker_h
@import Foundation;

@class CallEngine.CallChatPostedMessageStream, CallMedia.CallStateChannelStream, CallModels.CallCapabilityStream, CallModels.CallSessionActionTriggerStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallChatSendingWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallSessionActionTriggerStream callSessionActionTriggerStream;
    CallModels.CallCapabilityStream callCapabilityStream;
    CallMedia.CallStateChannelStream callStateChannelStream;
    CallEngine.CallChatPostedMessageStream callChatPostedMessageStream;
}

@end

#endif /* _TtC10CallEngine21CallChatSendingWorker_h */
