//
#ifndef _TtC16ChatConversation39ConversationNotificationsAskEligibility_h
#define _TtC16ChatConversation39ConversationNotificationsAskEligibility_h
@import Foundation;

@class ChatConversationServices.ConversationSource, ChatFeatureSwitches.ChatFeatures, ChatModelsCore.ChatHost, ChatModelsCore.ConversationID, Swift.Bool, _$sSbSg, _TtCs12_SwiftObject;

@interface ChatConversation.ConversationNotificationsAskEligibility : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatFeatureSwitches.ChatFeatures chatFeatures;
    ChatModelsCore.ChatHost chatHost;
    ChatModelsCore.ConversationID conversationID;
    ChatConversationServices.ConversationSource conversationSource;
    Swift.Bool isPreview;
    Swift.Bool? $__lazy_storage_$_isEligible;
}

@end

#endif /* _TtC16ChatConversation39ConversationNotificationsAskEligibility_h */
