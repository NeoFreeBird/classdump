//
#ifndef _TtC16ChatConversation49ConversationNavigationBarBadgeBarButtonItemPlugin_h
#define _TtC16ChatConversation49ConversationNavigationBarBadgeBarButtonItemPlugin_h
@import Foundation;

@class ChatConversation.ConversationNavigationBarLeftBarButtonItemPluginContext, ChatModels.UnreadMessageCountStream, ChatModelsCore.ConversationID, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface ChatConversation.ConversationNavigationBarBadgeBarButtonItemPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversation.ConversationNavigationBarLeftBarButtonItemPluginContext context;
    ChatModelsCore.ConversationID conversationID;
    ChatModels.UnreadMessageCountStream unreadMessageCountStream;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)didTapBack;

@end

#endif /* _TtC16ChatConversation49ConversationNavigationBarBadgeBarButtonItemPlugin_h */
