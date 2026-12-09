//
#ifndef _TtC16ChatConversation49ConversationNavigationBarBlockBarButtonItemPlugin_h
#define _TtC16ChatConversation49ConversationNavigationBarBlockBarButtonItemPlugin_h
@import Foundation;

@class ChatConversation.ConversationNavigationBarRightBarButtonItemPluginContext, ChatConversation.MessageRequestActing, ChatModels.ChatToastActionTriggerStream, ChatModelsCore.ConversationID, _TtCs12_SwiftObject;

@interface ChatConversation.ConversationNavigationBarBlockBarButtonItemPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversation.ConversationNavigationBarRightBarButtonItemPluginContext context;
    ChatModelsCore.ConversationID conversationID;
    ChatConversation.MessageRequestActing messageRequestActionSender;
    ChatModels.ChatToastActionTriggerStream toastActionTriggerStream;
}

/* instance methods */
- (void)didTapBlock;

@end

#endif /* _TtC16ChatConversation49ConversationNavigationBarBlockBarButtonItemPlugin_h */
