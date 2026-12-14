//
#ifndef _TtC16ChatConversation34ConversationNotificationsAskWorker_h
#define _TtC16ChatConversation34ConversationNotificationsAskWorker_h
@import Foundation;

@class ChatModels.ConversationMetadataStream, ChatModels.ConversationNotificationsAskStream, ChatUI.ViewControllerVisibilityStream, Swift.Bool, _$s10XUtilities33NotificationPermissionAskCooldownVMn, _$s10XUtilities35ConversationNotificationsAskCadenceCMn, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ConversationNotificationsAskWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for XUtilities.ConversationNotificationsAskCadence cadence;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatModels.ConversationNotificationsAskStream conversationNotificationsAskStream;
    nominal type descriptor for XUtilities.NotificationPermissionAskCooldown cooldown;
    ChatUI.ViewControllerVisibilityStream viewVisibilityStream;
    Swift.Bool isAnswered;
}

@end

#endif /* _TtC16ChatConversation34ConversationNotificationsAskWorker_h */
