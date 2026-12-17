//
#ifndef _TtC16ChatConversation35MessageListThreadOverlayReplyWorker_h
#define _TtC16ChatConversation35MessageListThreadOverlayReplyWorker_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.ThreadOverlayStream, ChatMessageComposer.MessageComposerActionTriggerStream, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.MessageListThreadOverlayReplyWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatMessageComposer.MessageComposerActionTriggerStream messageComposerActionTriggerStream;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.ThreadOverlayStream threadOverlayStream;
}

@end

#endif /* _TtC16ChatConversation35MessageListThreadOverlayReplyWorker_h */
