//
#ifndef _TtC13GraphQLModels21TimelineTweetFragment_h
#define _TtC13GraphQLModels21TimelineTweetFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineTweetDisplayType, GraphQLModels.TimelineConversationAnnotationFragment ?, GraphQLModels.TimelineForwardPivotFragment ?, GraphQLModels.TimelinePromotedMetadataFragment ?, GraphQLModels.TimelineSspMetadataFragment ?, GraphQLModels.TimelineTombstoneInfoFragment ?, GraphQLModels.TimelineTweetComposerFragment ?, GraphQLModels.TimelineTweetContextFragment ?, GraphQLModels.TimelineTweetFacepileFragment ?, GraphQLModels.TimelineTweetFragment.Highlights ?, GraphQLModels.TimelineTweetFragment.PrerollMetadata ?, GraphQLModels.TimelineTweetFragment.QuotePivot ?, GraphQLModels.TimelineTweetFragment.TimelinesScoreInfo ?, GraphQLModels.TweetResultsFragment, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, GraphQLModels.Union GraphQLModels.TimelineTweetFragment.PreviewMetadata ?, _$sSa -> GraphQLModels.TimelineTweetReactiveTriggerFragment ?, _$sSbSg, _$ss5Int16VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineTweetFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineConversationAnnotationFragment ? conversation_annotation;
    GraphQLModels.TimelineForwardPivotFragment ? forward_pivot;
    Swift.Bool? has_moderated_replies;
    GraphQLModels.TimelineTweetFragment.Highlights ? highlights;
    GraphQLModels.TimelineForwardPivotFragment ? inner_forward_pivot;
    GraphQLModels.TimelineTombstoneInfoFragment ? inner_tombstone_info;
    nominal type descriptor for Swift.Int16 ? min_spacing;
    GraphQLModels.TimelineTweetFragment.PrerollMetadata ? preroll_metadata;
    GraphQLModels.Union GraphQLModels.TimelineTweetFragment.PreviewMetadata ? preview_metadata;
    GraphQLModels.TimelinePromotedMetadataFragment ? promoted_metadata;
    GraphQLModels.TimelineTweetFragment.QuotePivot ? quote_pivot;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? social_context;
    GraphQLModels.TimelineSspMetadataFragment ? ssp_metadata;
    GraphQLModels.Enumeration GraphQLScalars.TimelineTweetDisplayType timeline_tweet_display_type;
    GraphQLModels.TimelineTweetFragment.TimelinesScoreInfo ? timelines_score_info;
    GraphQLModels.TimelineTweetComposerFragment ? tweet_composer;
    GraphQLModels.TimelineTweetContextFragment ? tweet_context;
    GraphQLModels.TimelineTweetFacepileFragment ? tweet_facepile;
    Swift.Array -> GraphQLModels.TimelineTweetReactiveTriggerFragment ? tweet_reactive_triggers;
    GraphQLModels.TweetResultsFragment tweet_results;
}

@end

#endif /* _TtC13GraphQLModels21TimelineTweetFragment_h */
