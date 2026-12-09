//
#ifndef _TtCCC13GraphQLModels46GrokConversationItemsByRestIdOperationResponse29GrokConversationItemsByRestId5Items_h
#define _TtCCC13GraphQLModels46GrokConversationItemsByRestIdOperationResponse29GrokConversationItemsByRestId5Items_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.GrokConversationSenderType ?, GraphQLModels.Enumeration GraphQLScalars.GrokMode ?, GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.Entities ?, GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.UiLayout ?, GraphQLScalars.NumericString ?, _$sSSSg, _$sSa -> GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.DeepsearchHeaders ?, _$sSa -> GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.FileAttachments ?, _$sSa -> GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.WebResults ?, _$sSa -> GraphQLModels.TweetResultsFragment ?, _$sSaySSGSg, _$sSbSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items : Swift._SwiftObject { // (Swift)
    /* instance variables */
    [Swift.String]? card_attachments;
    GraphQLScalars.NumericString ? chat_item_id;
    nominal type descriptor for Swift.Int64 ? created_at_ms;
    Swift.Array -> GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.DeepsearchHeaders ? deepsearch_headers;
    GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.Entities ? entities;
    Swift.Array -> GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.FileAttachments ? file_attachments;
    GraphQLModels.Enumeration GraphQLScalars.GrokMode ? grok_mode;
    Swift.Bool? is_partial;
    Swift.String? message;
    Swift.Array -> GraphQLModels.TweetResultsFragment ? post_ids_results;
    GraphQLScalars.NumericString ? response_to_chat_item_id;
    GraphQLModels.Enumeration GraphQLScalars.GrokConversationSenderType ? sender_type;
    Swift.String? thinking_trace;
    GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.UiLayout ? ui_layout;
    Swift.Array -> GraphQLModels.GrokConversationItemsByRestIdOperationResponse.GrokConversationItemsByRestId.Items.WebResults ? web_results;
}

@end

#endif /* _TtCCC13GraphQLModels46GrokConversationItemsByRestIdOperationResponse29GrokConversationItemsByRestId5Items_h */
