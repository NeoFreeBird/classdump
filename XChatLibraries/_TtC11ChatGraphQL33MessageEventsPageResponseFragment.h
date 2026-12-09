//
#ifndef _TtC11ChatGraphQL33MessageEventsPageResponseFragment_h
#define _TtC11ChatGraphQL33MessageEventsPageResponseFragment_h
@import Foundation;

@class ChatGraphQL.GrokBotPromptFragment ?, ChatGraphQL.MessageRequestsInfoFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars25GetMessageEventsErrorTypeOMn ?, _$s13GraphQLModels5UnionOMn ChatGraphQL.MessageEventsPageResponseFragment.Cursor ?, _$sSSSg, _$sSaySSG, _$sSbSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface ChatGraphQL.MessageEventsPageResponseFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Union ChatGraphQL.MessageEventsPageResponseFragment.Cursor ? cursor;
    Swift.Bool? enabled_grok_bot_in_x_chat;
    [Swift.String] encoded_message_events;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.GetMessageEventsErrorType ? error_code;
    ChatGraphQL.GrokBotPromptFragment ? grok_bot_prompt;
    nominal type descriptor for Swift.Int32 ? message_requests_count;
    ChatGraphQL.MessageRequestsInfoFragment ? message_requests_info;
    Swift.String? username_change_warning_body;
    Swift.String? username_change_warning_header;
    Swift.String? username_change_warning_text;
}

@end

#endif /* _TtC11ChatGraphQL33MessageEventsPageResponseFragment_h */
