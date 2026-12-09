//
#ifndef _TtCO11ChatGraphQL26ConversationDetailFragment28XChatGroupConversationDetail_h
#define _TtCO11ChatGraphQL26ConversationDetailFragment28XChatGroupConversationDetail_h
@import Foundation;

@class ChatGraphQL.ChatThemeChangeFragment ?, ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata ?, ChatGraphQL.XChatUserResultsFragment ?, _$sSSSg, _$sSa -> ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupAdminsResults ?, _$sSa -> ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMembersResults ?, _$sSa -> ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupRemovedUsersResults ?, _$sSa -> ChatGraphQL.XChatUserResultsFragment ?, _$sSbSg, _TtCs12_SwiftObject;

@interface ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatGraphQL.ChatThemeChangeFragment ? chat_theme;
    Swift.String? conversation_id;
    Swift.Array -> ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupAdminsResults ? group_admins_results;
    ChatGraphQL.XChatUserResultsFragment ? group_created_by_user_results;
    Swift.Array -> ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMembersResults ? group_members_results;
    ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata ? group_metadata;
    Swift.Array -> ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupRemovedUsersResults ? group_removed_users_results;
    Swift.Bool? is_archived;
    Swift.Bool? is_muted;
    Swift.String? latest_group_description_change_message_event;
    Swift.String? latest_group_title_change_message_event;
    Swift.Array -> ChatGraphQL.XChatUserResultsFragment ? participants_results;
}

@end

#endif /* _TtCO11ChatGraphQL26ConversationDetailFragment28XChatGroupConversationDetail_h */
