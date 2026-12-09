//
#ifndef _TtCC13GraphQLModels27TweetPreviewDisplayFragment12TweetPreview_h
#define _TtCC13GraphQLModels27TweetPreviewDisplayFragment12TweetPreview_h
@import Foundation;

@class GraphQLModels.EntitySetFragment ?, GraphQLModels.TweetPreviewDisplayFragment.TweetPreview.ArticlePreview ?, GraphQLModels.TweetPreviewDisplayFragment.TweetPreview.Core ?, GraphQLModels.TweetPreviewDisplayFragment.TweetPreview.ReplyToResults ?, GraphQLModels.ViewCountInfoFragment ?, GraphQLScalars.NumericString, _$sSSSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TweetPreviewDisplayFragment.TweetPreview : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TweetPreviewDisplayFragment.TweetPreview.ArticlePreview ? article_preview;
    nominal type descriptor for Swift.Int64 ? bookmark_count;
    GraphQLModels.TweetPreviewDisplayFragment.TweetPreview.Core ? core;
    Swift.String? created_at;
    GraphQLModels.EntitySetFragment ? entities;
    nominal type descriptor for Swift.Int64 ? favorite_count;
    nominal type descriptor for Swift.Int64 ? quote_count;
    nominal type descriptor for Swift.Int64 ? reply_count;
    GraphQLModels.TweetPreviewDisplayFragment.TweetPreview.ReplyToResults ? reply_to_results;
    GraphQLScalars.NumericString rest_id;
    nominal type descriptor for Swift.Int64 ? retweet_count;
    Swift.String? text;
    GraphQLModels.ViewCountInfoFragment ? view_count_info;
}

@end

#endif /* _TtCC13GraphQLModels27TweetPreviewDisplayFragment12TweetPreview_h */
