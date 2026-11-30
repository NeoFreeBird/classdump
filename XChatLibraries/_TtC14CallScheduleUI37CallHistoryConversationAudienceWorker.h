//
#ifndef _TtC14CallScheduleUI37CallHistoryConversationAudienceWorker_h
#define _TtC14CallScheduleUI37CallHistoryConversationAudienceWorker_h
@import Foundation;

@class CallModels.CallConversationInfoProviding, CallSchedule.CallHistoryStream, CallScheduleUI.CallHistoryConversationAudiencesStream, _$s11XFoundation11AsyncWorkerCN;

@interface CallScheduleUI.CallHistoryConversationAudienceWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    CallSchedule.CallHistoryStream callHistoryStream;
    CallModels.CallConversationInfoProviding conversationInfoProvider;
    CallScheduleUI.CallHistoryConversationAudiencesStream conversationAudiencesStream;
}

@end

#endif /* _TtC14CallScheduleUI37CallHistoryConversationAudienceWorker_h */
