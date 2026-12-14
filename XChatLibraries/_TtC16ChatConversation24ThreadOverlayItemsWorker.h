//
#ifndef _TtC16ChatConversation24ThreadOverlayItemsWorker_h
#define _TtC16ChatConversation24ThreadOverlayItemsWorker_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.InfoListItemBuilder, ChatConversation.ThreadOverlayItemsStream, ChatConversation.ThreadOverlayThread, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ThreadOverlayItemsWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversation.InfoListItemBuilder infoListItemBuilder;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.ThreadOverlayThread thread;
    ChatConversation.ThreadOverlayItemsStream threadOverlayItemsStream;
}

@end

#endif /* _TtC16ChatConversation24ThreadOverlayItemsWorker_h */
