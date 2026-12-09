//
#ifndef _TtCO11ChatGraphQL26ConversationDetailFragment29XChatDirectConversationDetail_h
#define _TtCO11ChatGraphQL26ConversationDetailFragment29XChatDirectConversationDetail_h
@import Foundation;

@class ChatGraphQL.ChatThemeChangeFragment ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> ChatGraphQL.XChatUserResultsFragment ?, _$sSbSg, _TtCs12_SwiftObject;

@interface ChatGraphQL.ConversationDetailFragment.XChatDirectConversationDetail : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatGraphQL.ChatThemeChangeFragment ? chat_theme;
    Swift.String? conversation_id;
    Swift.Bool? is_archived;
    Swift.Bool? is_grok_enabled;
    Swift.Bool? is_muted;
    nominal type descriptor for GraphQLScalars.NumericString ? message_ttl_msec;
    Swift.Array -> ChatGraphQL.XChatUserResultsFragment ? participants_results;
    Swift.Bool? screen_capture_blocking_enabled;
}

@end

#endif /* _TtCO11ChatGraphQL26ConversationDetailFragment29XChatDirectConversationDetail_h */
