//
#ifndef _TtC16ChatConversation22MessageListItemsWorker_h
#define _TtC16ChatConversation22MessageListItemsWorker_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.KMPMessageListItemBuilder, ChatConversation.MessageBookingLinkSelectionStream, ChatConversation.MessageListItemBuilder, ChatConversation.MessageListReadBoundaryStream, ChatConversation.MessageListWorkerPluginContext, ChatModels.ConversationMetadataStream, ChatModels.ConversationPinnedMessagesStream, ChatModelsCore.SequenceNumber ?, ChatSyncState.ChatContentProviding, ChatSyncState.ChatConversationProviding, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.MessageListItemsWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkSelectionStream bookingLinkSelectionStream;
    ChatSyncState.ChatContentProviding contentProvider;
    ChatConversation.MessageListWorkerPluginContext context;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatModels.ConversationPinnedMessagesStream conversationPinnedMessagesStream;
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatModelsCore.SequenceNumber ? lastSeenSequenceNumber;
    ChatConversation.KMPMessageListItemBuilder messageListItemBuilder;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.MessageListReadBoundaryStream messageListReadBoundaryStream;
    ChatConversation.MessageListItemBuilder nativeMessageListItemBuilder;
    DispatchQueue queue;
}

@end

#endif /* _TtC16ChatConversation22MessageListItemsWorker_h */
