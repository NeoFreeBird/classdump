//
#ifndef _TtC16ChatConversation57ConversationNavigationBarJoinGroupCallBarButtonItemPlugin_h
#define _TtC16ChatConversation57ConversationNavigationBarJoinGroupCallBarButtonItemPlugin_h
@import Foundation;

@class ChatConversation.ConversationNavigationBarRightBarButtonItemPluginContext, ChatModels.CallNavigation, ChatModels.CallStatusStream, ChatModels.ConversationCallActionTriggerStream, ChatModelsCore.ConversationID, Swift.Bool, _TtCs12_SwiftObject;

@interface ChatConversation.ConversationNavigationBarJoinGroupCallBarButtonItemPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatModels.ConversationCallActionTriggerStream conversationCallActionTriggerStream;
    ChatModels.CallNavigation callNavigation;
    ChatModels.CallStatusStream callStatusStream;
    ChatConversation.ConversationNavigationBarRightBarButtonItemPluginContext context;
    ChatModelsCore.ConversationID conversationID;
    Swift.Bool isLiquidGlassRedesignEnabled;
}

/* instance methods */
- (void)didTapJoinGroupCall;

@end

#endif /* _TtC16ChatConversation57ConversationNavigationBarJoinGroupCallBarButtonItemPlugin_h */
