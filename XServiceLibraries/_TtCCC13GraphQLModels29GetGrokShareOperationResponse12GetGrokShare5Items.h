//
#ifndef _TtCCC13GraphQLModels29GetGrokShareOperationResponse12GetGrokShare5Items_h
#define _TtCCC13GraphQLModels29GetGrokShareOperationResponse12GetGrokShare5Items_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.GrokMode ?, GraphQLModels.Enumeration GraphQLScalars.GrokShareConversationSender ?, GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.Entities ?, GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.UiLayout ?, _$sSSSg, _$sSa -> GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.DeepsearchHeaders ?, _$sSa -> GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.FileAttachments ?, _$sSa -> GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.WebResults ?, _$sSa -> GraphQLModels.TweetResultsFragment ?, _$sSaySSGSg, _TtCs12_SwiftObject;

@interface GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items : Swift._SwiftObject { // (Swift)
    /* instance variables */
    [Swift.String]? card_attachments;
    Swift.Array -> GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.DeepsearchHeaders ? deepsearch_headers;
    GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.Entities ? entities;
    Swift.Array -> GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.FileAttachments ? file_attachments;
    GraphQLModels.Enumeration GraphQLScalars.GrokMode ? grok_mode;
    Swift.String? message;
    Swift.Array -> GraphQLModels.TweetResultsFragment ? post_ids_results;
    GraphQLModels.Enumeration GraphQLScalars.GrokShareConversationSender ? sender;
    Swift.String? thinking_trace;
    GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.UiLayout ? ui_layout;
    Swift.Array -> GraphQLModels.GetGrokShareOperationResponse.GetGrokShare.Items.WebResults ? web_results;
}

@end

#endif /* _TtCCC13GraphQLModels29GetGrokShareOperationResponse12GetGrokShare5Items_h */
