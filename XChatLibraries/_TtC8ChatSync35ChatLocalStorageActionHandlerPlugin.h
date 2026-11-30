//
#ifndef _TtC8ChatSync35ChatLocalStorageActionHandlerPlugin_h
#define _TtC8ChatSync35ChatLocalStorageActionHandlerPlugin_h
@import Foundation;

@class ChatSync.ChatCardPreviewLoader, ChatSync.ChatHistoryDownloadSettingsStore, ChatSync.ChatLocalReset, ChatSync.ChatMediaStorage, ChatSync.ChatProjection, ChatSyncState.ChatActionTrigger, ChatSyncState.ChatOutgoingAttachmentPreparing, _TtCs12_SwiftObject;

@interface ChatSync.ChatLocalStorageActionHandlerPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionTrigger trigger;
    ChatSyncState.ChatOutgoingAttachmentPreparing attachmentPreparer;
    ChatSync.ChatCardPreviewLoader cardPreviewLoader;
    ChatSync.ChatHistoryDownloadSettingsStore historyDownloadSettingsStore;
    ChatSync.ChatLocalReset localReset;
    ChatSync.ChatMediaStorage mediaStorage;
    ChatSync.ChatProjection projection;
}

@end

#endif /* _TtC8ChatSync35ChatLocalStorageActionHandlerPlugin_h */
