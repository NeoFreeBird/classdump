//
#ifndef _TtC16ChatConversation22ChatMessageReplySender_h
#define _TtC16ChatConversation22ChatMessageReplySender_h
@import Foundation;

@class ChatConversation.TextEntityParser, ChatSyncState.ChatAccountProviding, ChatSyncState.ChatActionStream, ChatSyncState.ChatContentProviding, _TtCs12_SwiftObject;

@interface ChatConversation.ChatMessageReplySender : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatAccountProviding accountProvider;
    ChatSyncState.ChatActionStream actionStream;
    ChatSyncState.ChatContentProviding contentProvider;
    ChatConversation.TextEntityParser textEntityParser;
}

@end

#endif /* _TtC16ChatConversation22ChatMessageReplySender_h */
