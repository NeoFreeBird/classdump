//
#ifndef _TtC16ChatConversation45ConversationPushNotificationSuppressionWorker_h
#define _TtC16ChatConversation45ConversationPushNotificationSuppressionWorker_h
@import Foundation;

@class ChatConversationServices.ConversationSource, ChatModels.NotificationSuppressionStream, ChatModelsCore.ConversationID, ChatUI.ViewControllerVisibilityStream, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ConversationPushNotificationSuppressionWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModelsCore.ConversationID conversationID;
    ChatConversationServices.ConversationSource conversationSource;
    ChatModels.NotificationSuppressionStream notificationSuppressionStream;
    ChatUI.ViewControllerVisibilityStream viewVisibilityStream;
}

@end

#endif /* _TtC16ChatConversation45ConversationPushNotificationSuppressionWorker_h */
