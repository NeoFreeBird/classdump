//
#ifndef _TtC8ChatSync32ChatInboxSyncActionHandlerPlugin_h
#define _TtC8ChatSync32ChatInboxSyncActionHandlerPlugin_h
@import Foundation;

@class ChatSync.ChatInboxFetcher, ChatSync.ChatInboxPull, ChatSyncState.ChatActionStream, ChatSyncState.ChatActionTrigger, ChatSyncState.ChatInboxStream, ChatTransport.ChatSocketDesiredStateStream, _TtCs12_SwiftObject;

@interface ChatSync.ChatInboxSyncActionHandlerPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionTrigger trigger;
    ChatSyncState.ChatActionStream actionStream;
    ChatSyncState.ChatInboxStream inboxStream;
    ChatSync.ChatInboxPull inboxPull;
    ChatTransport.ChatSocketDesiredStateStream socketDesiredStateStream;
    ChatSync.ChatInboxFetcher inboxFetcher;
}

@end

#endif /* _TtC8ChatSync32ChatInboxSyncActionHandlerPlugin_h */
