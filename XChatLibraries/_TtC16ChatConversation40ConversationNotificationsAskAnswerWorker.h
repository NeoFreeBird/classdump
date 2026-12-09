//
#ifndef _TtC16ChatConversation40ConversationNotificationsAskAnswerWorker_h
#define _TtC16ChatConversation40ConversationNotificationsAskAnswerWorker_h
@import Foundation;

@class ChatConversation.ConversationNotificationsAskScriber, ChatModels.ChatNotificationsPermissionRequesting, ChatModels.ConversationNotificationsAskStream, _$s10XUtilities33NotificationPermissionAskCooldownVMn, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ConversationNotificationsAskAnswerWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationNotificationsAskStream conversationNotificationsAskStream;
    nominal type descriptor for XUtilities.NotificationPermissionAskCooldown cooldown;
    ChatModels.ChatNotificationsPermissionRequesting notificationsPermissionRequester;
    ChatConversation.ConversationNotificationsAskScriber scriber;
}

@end

#endif /* _TtC16ChatConversation40ConversationNotificationsAskAnswerWorker_h */
