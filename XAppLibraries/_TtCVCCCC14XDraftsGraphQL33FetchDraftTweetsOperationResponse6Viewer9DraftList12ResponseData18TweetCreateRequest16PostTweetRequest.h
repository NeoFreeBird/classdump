//
#ifndef _TtCVCCCC14XDraftsGraphQL33FetchDraftTweetsOperationResponse6Viewer9DraftList12ResponseData18TweetCreateRequest16PostTweetRequest_h
#define _TtCVCCCC14XDraftsGraphQL33FetchDraftTweetsOperationResponse6Viewer9DraftList12ResponseData18TweetCreateRequest16PostTweetRequest_h
@import Foundation;

@class Swift.Bool, XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.MediaOptions ?, XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.RichtextOptions ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.CashtagAttachmentOptions ?, _$sSa -> XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.ThreadTweets ?, _$sSa -> _$s14GraphQLScalars13NumericStringVMn ?, _$sSbSg, _TtCs12_SwiftObject;

@interface XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? attachment_url;
    Swift.Bool auto_populate_reply_metadata;
    Swift.Array -> XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.CashtagAttachmentOptions ? cashtag_attachment_options;
    Swift.Array -> nominal type descriptor for GraphQLScalars.NumericString ? exclude_reply_user_ids;
    nominal type descriptor for GraphQLScalars.NumericString ? in_reply_to_status_id;
    Swift.Array -> nominal type descriptor for GraphQLScalars.NumericString ? media_ids;
    XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.MediaOptions ? media_options;
    Swift.Bool? possibly_sensitive;
    XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.RichtextOptions ? richtext_options;
    Swift.String status;
    Swift.Array -> XDraftsGraphQL.FetchDraftTweetsOperationResponse.Viewer.DraftList.ResponseData.TweetCreateRequest.PostTweetRequest.ThreadTweets ? thread_tweets;
}

@end

#endif /* _TtCVCCCC14XDraftsGraphQL33FetchDraftTweetsOperationResponse6Viewer9DraftList12ResponseData18TweetCreateRequest16PostTweetRequest_h */
