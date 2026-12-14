//
#ifndef _TtC16ChatConversation28ForwardSheetCompletionWorker_h
#define _TtC16ChatConversation28ForwardSheetCompletionWorker_h
@import Foundation;

@class ChatConversation.MessageForwardSheetCompletionStream, ChatInboxServices.InboxSelectedConversationStream, ChatModels.ConversationSendInitiatedStream, _$s11XFoundation13CombineWorkerCN;

@interface ChatConversation.ForwardSheetCompletionWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    ChatConversation.MessageForwardSheetCompletionStream completionStream;
    ChatModels.ConversationSendInitiatedStream conversationSendInitiatedStream;
    ChatInboxServices.InboxSelectedConversationStream inboxSelectedConversationStream;
}

@end

#endif /* _TtC16ChatConversation28ForwardSheetCompletionWorker_h */
