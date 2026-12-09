//
#ifndef _TtC8ChatKeys36ChatSignatureRejectionKeyStateWorker_h
#define _TtC8ChatKeys36ChatSignatureRejectionKeyStateWorker_h
@import Foundation;

@class ChatKeys.ChatIdentityKeyService, ChatKeys.ChatSignatureRejectionStream, ChatSyncState.ChatSessionScribing, _$s11XFoundation11AsyncWorkerCN;

@interface ChatKeys.ChatSignatureRejectionKeyStateWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    ChatKeys.ChatSignatureRejectionStream signatureRejectionStream;
    ChatKeys.ChatIdentityKeyService identityKeyService;
    ChatSyncState.ChatSessionScribing scriber;
}

@end

#endif /* _TtC8ChatKeys36ChatSignatureRejectionKeyStateWorker_h */
