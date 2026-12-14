//
#ifndef _TtC22ChatCreateConversation37CreateConversationGroupCreationWorker_h
#define _TtC22ChatCreateConversation37CreateConversationGroupCreationWorker_h
@import Foundation;

@class ChatCreateConversation.CreateConversationGroupCreationStateStream, ChatCreateConversation.GroupConversationCreating, ChatModels.ChatToastActionTriggerStream, _$s11XFoundation11AsyncWorkerCN, _$s7Combine12AnyPublisherVMn ChatCreateConversation.CreateConversationGroupCreationRequest _$ss5NeverOMn;

@interface ChatCreateConversation.CreateConversationGroupCreationWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatCreateConversation.GroupConversationCreating groupConversationCreator;
    nominal type descriptor for Combine.AnyPublisher ChatCreateConversation.CreateConversationGroupCreationRequest nominal type descriptor for Swift.Never requests;
    ChatCreateConversation.CreateConversationGroupCreationStateStream stateStream;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

@end

#endif /* _TtC22ChatCreateConversation37CreateConversationGroupCreationWorker_h */
