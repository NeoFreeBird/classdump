//
#ifndef _TtC13GraphQLModels21TimelineTrendFragment_h
#define _TtC13GraphQLModels21TimelineTrendFragment_h
@import Foundation;

@class GraphQLModels.TimelinePromotedMetadataFragment ?, GraphQLModels.TimelineTrendFragment.ThumbnailImage ?, GraphQLModels.TimelineTrendFragment.TrendMetadata ?, GraphQLModels.TimelineUrlFragment, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.CardFragment ?, _$sSa -> GraphQLModels.TimelineGroupedTrendFragment ?, _$sSa -> GraphQLModels.TimelineTrendFragment.Images ?, _$sSa -> GraphQLModels.TweetResultsFragment ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineTrendFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> GraphQLModels.CardFragment ? associated_cards;
    Swift.Array -> GraphQLModels.TweetResultsFragment ? associated_tweets_results;
    Swift.String? description;
    Swift.Array -> GraphQLModels.TimelineGroupedTrendFragment ? grouped_trends;
    Swift.Array -> GraphQLModels.TimelineTrendFragment.Images ? images;
    Swift.String name;
    GraphQLModels.TimelinePromotedMetadataFragment ? promoted_metadata;
    Swift.String? rank;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? social_context;
    GraphQLModels.TimelineTrendFragment.ThumbnailImage ? thumbnail_image;
    GraphQLModels.TimelineTrendFragment.TrendMetadata ? trend_metadata;
    GraphQLModels.TimelineUrlFragment trend_url;
}

@end

#endif /* _TtC13GraphQLModels21TimelineTrendFragment_h */
