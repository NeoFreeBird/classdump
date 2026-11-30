//
#ifndef _TtC14CallScheduleUI25CallHistorySnapshotWorker_h
#define _TtC14CallScheduleUI25CallHistorySnapshotWorker_h
@import Foundation;

@class CallSchedule.CallHistoryStream, CallSchedule.ScheduleConversationInfoStore, CallScheduleUI.CallHistoryConversationAudiencesStream, CallScheduleUI.CallHistoryDisplayFormatter, CallScheduleUI.CallHistorySnapshotStream, CallScheduleUI.ScheduleDisplayFormatter, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface CallScheduleUI.CallHistorySnapshotWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallSchedule.CallHistoryStream callHistoryStream;
    CallScheduleUI.CallHistoryConversationAudiencesStream conversationAudiencesStream;
    CallSchedule.ScheduleConversationInfoStore conversationInfoStore;
    CallScheduleUI.CallHistorySnapshotStream callHistorySnapshotStream;
    CallScheduleUI.CallHistoryDisplayFormatter formatter;
    CallScheduleUI.ScheduleDisplayFormatter scheduleFormatter;
    DispatchQueue queue;
}

@end

#endif /* _TtC14CallScheduleUI25CallHistorySnapshotWorker_h */
