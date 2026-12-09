//
#ifndef _TtCCO11ChatGraphQL26ConversationDetailFragment28XChatGroupConversationDetail13GroupMetadata_h
#define _TtCCO11ChatGraphQL26ConversationDetailFragment28XChatGroupConversationDetail13GroupMetadata_h
@import Foundation;

@class ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata.AdminSettings ?, ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata.Classification ?, ChatGraphQL.GroupInviteDetailsFragment ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject;

@interface ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata.AdminSettings ? admin_settings;
    ChatGraphQL.ConversationDetailFragment.XChatGroupConversationDetail.GroupMetadata.Classification ? classification;
    nominal type descriptor for GraphQLScalars.NumericString ? created_at_msec;
    Swift.String? description;
    nominal type descriptor for GraphQLScalars.NumericString ? description_ckey_version;
    Swift.String? group_avatar_url;
    ChatGraphQL.GroupInviteDetailsFragment ? group_invite_details;
    Swift.String? group_name;
    Swift.Bool? is_grok_enabled;
    nominal type descriptor for GraphQLScalars.NumericString ? message_ttl_msec;
    Swift.Bool? screen_capture_blocking_enabled;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_at_msec;
}

@end

#endif /* _TtCCO11ChatGraphQL26ConversationDetailFragment28XChatGroupConversationDetail13GroupMetadata_h */
