//
#ifndef _TtC16ChatConversation43PinnedMessageHeaderBookingLinkResolveWorker_h
#define _TtC16ChatConversation43PinnedMessageHeaderBookingLinkResolveWorker_h
@import Foundation;

@class ChatConversation.PinnedMessageHeaderBookingLinkStream, ChatConversation.PinnedMessageHeaderViewModelBuilder, ChatModels.ConversationMetadataStream, ChatSyncState.ChatActionStream, ChatSyncState.ChatContentProviding, DispatchQueue, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.PinnedMessageHeaderBookingLinkResolveWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatSyncState.ChatContentProviding contentProvider;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversation.PinnedMessageHeaderBookingLinkStream pinnedMessageHeaderBookingLinkStream;
    DispatchQueue queue;
    ChatConversation.PinnedMessageHeaderViewModelBuilder viewModelBuilder;
}

@end

#endif /* _TtC16ChatConversation43PinnedMessageHeaderBookingLinkResolveWorker_h */
