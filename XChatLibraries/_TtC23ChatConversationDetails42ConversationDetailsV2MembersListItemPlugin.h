//
#ifndef _TtC23ChatConversationDetails42ConversationDetailsV2MembersListItemPlugin_h
#define _TtC23ChatConversationDetails42ConversationDetailsV2MembersListItemPlugin_h
@import Foundation;

@class ChatConversationDetails.ConversationDetailsV2AvatarViewCache, ChatConversationDetails.ConversationDetailsV2State, ChatConversationDetails.ConversationParticipantActionPluginPoint, ChatConversationDetails.ParticipantSheetBuilder, ChatModelsCore.UserID, _$sSo16UIViewControllerCSgXw, _TtCs12_SwiftObject;

@interface ChatConversationDetails.ConversationDetailsV2MembersListItemPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationDetailsV2AvatarViewCache avatarViewCache;
    ChatModelsCore.UserID owner;
    ChatConversationDetails.ConversationParticipantActionPluginPoint participantActionPluginPoint;
    ChatConversationDetails.ParticipantSheetBuilder participantSheetBuilder;
    ChatConversationDetails.ConversationDetailsV2State state;
    weak __C.UIViewController? presenter;
}

@end

#endif /* _TtC23ChatConversationDetails42ConversationDetailsV2MembersListItemPlugin_h */
