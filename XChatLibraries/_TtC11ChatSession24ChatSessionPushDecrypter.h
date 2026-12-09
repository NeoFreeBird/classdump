//
#ifndef _TtC11ChatSession24ChatSessionPushDecrypter_h
#define _TtC11ChatSession24ChatSessionPushDecrypter_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatKeys.ChatConversationKeyService, ChatModelsCore.UserID, ChatSync.ChatSQLiteProjectionStore, ChatSync.ChatSQLiteWriteGate, ChatSync.ChatStoredPushedKeysStream, ChatSyncState.ChatSessionScribing, Swift.Bool, _$sSa -> ChatSession.PendingKey, _TtCs12_SwiftObject;

@interface ChatSession.ChatSessionPushDecrypter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatModelsCore.UserID owner;
    ChatKeys.ChatConversationKeyService conversationKeyService;
    Swift.Bool isMediaHashEnforced;
    ChatSync.ChatSQLiteWriteGate writeGate;
    ChatSync.ChatStoredPushedKeysStream storedPushedKeysStream;
    ChatSync.ChatSQLiteProjectionStore projectionStore;
    ChatSyncState.ChatSessionScribing scriber;
    Swift.Array -> ChatSession.PendingKey pendingKeys;
}

@end

#endif /* _TtC11ChatSession24ChatSessionPushDecrypter_h */
