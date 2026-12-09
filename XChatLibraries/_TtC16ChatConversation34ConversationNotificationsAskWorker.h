//
#ifndef _TtC16ChatConversation34ConversationNotificationsAskWorker_h
#define _TtC16ChatConversation34ConversationNotificationsAskWorker_h
@import Foundation;

@class ChatModels.ConversationMetadataStream, ChatModels.ConversationNotificationsAskStream, _$s10XUtilities33NotificationPermissionAskCooldownVMn, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ConversationNotificationsAskWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatModels.ConversationNotificationsAskStream conversationNotificationsAskStream;
    nominal type descriptor for XUtilities.NotificationPermissionAskCooldown cooldown;
}

@end

#endif /* _TtC16ChatConversation34ConversationNotificationsAskWorker_h */
