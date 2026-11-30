//
#ifndef _TtC16XArticlesGraphQL28ArticleEntityPublishMutation_h
#define _TtC16XArticlesGraphQL28ArticleEntityPublishMutation_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels29TweetConversationControlInputVMn ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars29ArticleVisibilitySettingInputOMn ?, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSSSg, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XArticlesGraphQL.ArticleEntityPublishMutation : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    nominal type descriptor for GraphQLScalars.NumericString articleEntityID;
    nominal type descriptor for GraphQLModels.TweetConversationControlInput ? conversationControl;
    Swift.String? tweetText;
    nominal type descriptor for GraphQLScalars.ArticleVisibilitySettingInput ? visibilitySetting;
}

@end

#endif /* _TtC16XArticlesGraphQL28ArticleEntityPublishMutation_h */
