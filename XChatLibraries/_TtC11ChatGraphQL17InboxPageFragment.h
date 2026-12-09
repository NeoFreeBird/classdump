//
#ifndef _TtC11ChatGraphQL17InboxPageFragment_h
#define _TtC11ChatGraphQL17InboxPageFragment_h
@import Foundation;

@class ChatGraphQL.GrokBotPromptFragment ?, ChatGraphQL.InboxPageFragment.UserMetadataSnapshot ?, ChatGraphQL.MessageRequestsInfoFragment ?, _$s13GraphQLModels5UnionOMn ChatGraphQL.InboxPageFragment.InboxCursor, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> ChatGraphQL.InboxPageConversationDataFragment, _$sSbSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface ChatGraphQL.InboxPageFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool? enabled_grok_bot_in_x_chat;
    ChatGraphQL.GrokBotPromptFragment ? grok_bot_prompt;
    nominal type descriptor for GraphQLModels.Union ChatGraphQL.InboxPageFragment.InboxCursor inboxCursor;
    Swift.Array -> ChatGraphQL.InboxPageConversationDataFragment items;
    Swift.String? latest_user_metadata_message_event;
    nominal type descriptor for GraphQLScalars.NumericString ? max_user_sequence_id;
    nominal type descriptor for Swift.Int32 ? message_pull_version;
    nominal type descriptor for Swift.Int32 ? message_requests_count;
    ChatGraphQL.MessageRequestsInfoFragment ? message_requests_info;
    ChatGraphQL.InboxPageFragment.UserMetadataSnapshot ? user_metadata_snapshot;
    Swift.String? username_change_warning_body;
    Swift.String? username_change_warning_header;
    Swift.String? username_change_warning_text;
}

@end

#endif /* _TtC11ChatGraphQL17InboxPageFragment_h */
