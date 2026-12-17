//
#ifndef _TtC11ChatSession28ChatSessionBackgroundFetcher_h
#define _TtC11ChatSession28ChatSessionBackgroundFetcher_h
@import Foundation;

@class ChatDatabase.ChatSQLiteDatabase, ChatKeys.ChatIdentityKeyService, ChatModelsCore.UserID, ChatSession.ChatSessionPushDecrypter, ChatSync.ChatInboxFetcher, ChatSync.ChatReceivedAttachmentPrefetcher, ChatSync.ChatSQLiteProjectionStore, ChatSync.ChatWatermark, _$s10Foundation3URLVMn, _TtCs12_SwiftObject;

@interface ChatSession.ChatSessionBackgroundFetcher : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatModelsCore.UserID owner;
    ChatSync.ChatReceivedAttachmentPrefetcher attachmentPrefetcher;
    nominal type descriptor for Foundation.URL databaseDirectoryURL;
    ChatDatabase.ChatSQLiteDatabase database;
    ChatKeys.ChatIdentityKeyService identityKeyService;
    ChatSync.ChatInboxFetcher inboxFetcher;
    ChatSync.ChatWatermark watermark;
    ChatSync.ChatSQLiteProjectionStore projectionStore;
    ChatSession.ChatSessionPushDecrypter sessionPushDecrypter;
}

@end

#endif /* _TtC11ChatSession28ChatSessionBackgroundFetcher_h */
