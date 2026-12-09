//
#ifndef _TtC8ChatSend36ChatPinnedMessageActionHandlerPlugin_h
#define _TtC8ChatSend36ChatPinnedMessageActionHandlerPlugin_h
@import Foundation;

@class ChatKeys.ChatMessageCrypto, ChatModelsCore.UserID, ChatSend.ChatMediaUploader, ChatSend.ChatMessageEnvelopeSender, ChatSend.ChatSendKeyResolver, ChatSync.ChatMediaDownloader, ChatSync.ChatPinnedMessagesPageLoader, ChatSync.ChatProjection, ChatSyncState.ChatActionTrigger, ChatTransport.ChatGraphQLClient, ChatTransport.ChatThriftCodec, _TtCs12_SwiftObject;

@interface ChatSend.ChatPinnedMessageActionHandlerPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionTrigger trigger;
    ChatModelsCore.UserID owner;
    ChatTransport.ChatGraphQLClient graphQLClient;
    ChatSync.ChatProjection projection;
    ChatKeys.ChatMessageCrypto messageCrypto;
    ChatSend.ChatSendKeyResolver keyResolver;
    ChatSend.ChatMessageEnvelopeSender envelopeSender;
    ChatSync.ChatMediaDownloader mediaDownloader;
    ChatSend.ChatMediaUploader mediaUploader;
    ChatSync.ChatPinnedMessagesPageLoader pageLoader;
    ChatTransport.ChatThriftCodec codec;
}

@end

#endif /* _TtC8ChatSend36ChatPinnedMessageActionHandlerPlugin_h */
