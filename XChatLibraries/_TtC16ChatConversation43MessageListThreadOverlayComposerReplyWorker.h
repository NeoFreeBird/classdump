//
#ifndef _TtC16ChatConversation43MessageListThreadOverlayComposerReplyWorker_h
#define _TtC16ChatConversation43MessageListThreadOverlayComposerReplyWorker_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.MessageComposerTargetResolving, ChatConversation.ThreadOverlayStream, ChatMessageComposer.MessageComposerActionTriggerStream, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.MessageListThreadOverlayComposerReplyWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatMessageComposer.MessageComposerActionTriggerStream messageComposerActionTriggerStream;
    ChatConversation.MessageComposerTargetResolving messageComposerTargetResolver;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.ThreadOverlayStream threadOverlayStream;
}

@end

#endif /* _TtC16ChatConversation43MessageListThreadOverlayComposerReplyWorker_h */
