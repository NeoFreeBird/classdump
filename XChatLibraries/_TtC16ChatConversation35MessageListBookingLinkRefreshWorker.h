//
#ifndef _TtC16ChatConversation35MessageListBookingLinkRefreshWorker_h
#define _TtC16ChatConversation35MessageListBookingLinkRefreshWorker_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.MessageBookingLinkResolving, ChatConversation.MessageLinkResolveDeciding, ChatConversation.MessageListSequenceNumberStream, ChatConversation.MessageListVisibilityStream, ChatModels.ConversationMetadataStream, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.MessageListBookingLinkRefreshWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkResolving bookingLinkResolver;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversation.MessageLinkResolveDeciding linkResolveDecider;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.MessageListSequenceNumberStream messageListSequenceNumberStream;
    ChatConversation.MessageListVisibilityStream messageListVisibilityStream;
}

@end

#endif /* _TtC16ChatConversation35MessageListBookingLinkRefreshWorker_h */
