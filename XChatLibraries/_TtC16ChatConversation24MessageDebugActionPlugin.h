//
#ifndef _TtC16ChatConversation24MessageDebugActionPlugin_h
#define _TtC16ChatConversation24MessageDebugActionPlugin_h
@import Foundation;

@class ChatConversation.MessageActionIdentifier, ChatConversation.MessageActionPluginContext, ChatConversation.MessageActionSection, ChatModels.ConversationChatItemsStream, ChatSyncState.ChatConversationProviding, _$s6XIcons5XIconOMn ?, _$sSS, _TtCs12_SwiftObject;

@interface ChatConversation.MessageDebugActionPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversation.MessageActionPluginContext context;
    ChatModels.ConversationChatItemsStream conversationChatItemsStream;
    ChatSyncState.ChatConversationProviding conversationProvider;
    ChatConversation.MessageActionIdentifier identifier;
    ChatConversation.MessageActionSection section;
    Swift.String title;
    nominal type descriptor for XIcons.XIcon ? icon;
}

@end

#endif /* _TtC16ChatConversation24MessageDebugActionPlugin_h */
