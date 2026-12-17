//
#ifndef _TtC23ChatConversationDetails32ConversationDetailsV2StateWorker_h
#define _TtC23ChatConversationDetails32ConversationDetailsV2StateWorker_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsV2ChatThemePresetsStream, ChatConversationDetails.ConversationDetailsV2MuteStream, ChatConversationDetails.ConversationDetailsV2PendingMembersStream, ChatConversationDetails.ConversationDetailsV2SafetyNumberStream, ChatConversationDetails.ConversationDetailsV2ScreenshotBlockingStream, ChatConversationDetails.ConversationDetailsV2StateStream, ChatConversationDetails.ConversationInfoStream, ChatModels.CallStatusStream, ChatModelsCore.ConversationID, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversationDetails.ConversationDetailsV2StateWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatModels.CallStatusStream callStatusStream;
    ChatConversationDetails.ConversationDetailsV2ChatThemePresetsStream chatThemePresetsStream;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationDetails.ConversationInfoStream conversationInfoStream;
    ChatConversationDetails.ConversationDetailsV2MuteStream muteStream;
    ChatConversationDetails.ConversationDetailsV2PendingMembersStream pendingMembersStream;
    DispatchQueue queue;
    ChatConversationDetails.ConversationDetailsV2SafetyNumberStream safetyNumberStream;
    ChatConversationDetails.ConversationDetailsV2ScreenshotBlockingStream screenshotBlockingStream;
    ChatConversationDetails.ConversationDetailsV2StateStream stateStream;
}

@end

#endif /* _TtC23ChatConversationDetails32ConversationDetailsV2StateWorker_h */
