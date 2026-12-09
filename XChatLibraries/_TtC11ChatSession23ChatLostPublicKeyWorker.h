//
#ifndef _TtC11ChatSession23ChatLostPublicKeyWorker_h
#define _TtC11ChatSession23ChatLostPublicKeyWorker_h
@import Foundation;

@class ChatKeys.ChatIdentityKeyService, ChatSend.ChatRetryJobFactory, ChatSend.ChatRetryJobStream, _$s11XFoundation11AsyncWorkerCN;

@interface ChatSession.ChatLostPublicKeyWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatKeys.ChatIdentityKeyService identityKeyService;
    ChatSend.ChatRetryJobStream retryJobStream;
    ChatSend.ChatRetryJobFactory retryJobFactory;
}

@end

#endif /* _TtC11ChatSession23ChatLostPublicKeyWorker_h */
