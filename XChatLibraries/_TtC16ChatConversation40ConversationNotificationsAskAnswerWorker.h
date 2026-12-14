//
#ifndef _TtC16ChatConversation40ConversationNotificationsAskAnswerWorker_h
#define _TtC16ChatConversation40ConversationNotificationsAskAnswerWorker_h
@import Foundation;

@class ChatConversation.ConversationNotificationsAskScriber, ChatModels.ChatNotificationsPermissionRequesting, ChatModels.ChatToastActionTriggerStream, ChatModels.ConversationNotificationsAskStream, _$s10XUtilities35ConversationNotificationsAskCadenceCMn, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ConversationNotificationsAskAnswerWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for XUtilities.ConversationNotificationsAskCadence cadence;
    ChatModels.ConversationNotificationsAskStream conversationNotificationsAskStream;
    ChatModels.ChatNotificationsPermissionRequesting notificationsPermissionRequester;
    ChatConversation.ConversationNotificationsAskScriber scriber;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC16ChatConversation40ConversationNotificationsAskAnswerWorker_h */
