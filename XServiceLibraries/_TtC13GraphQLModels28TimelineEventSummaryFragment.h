//
#ifndef _TtC13GraphQLModels28TimelineEventSummaryFragment_h
#define _TtC13GraphQLModels28TimelineEventSummaryFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineEventSummaryDisplayType, GraphQLModels.TimelineBadgeFragment ?, GraphQLModels.TimelineEventSummaryFragment.Event, GraphQLModels.TimelineImageVariantFragment ?, GraphQLModels.TimelineMediaFragment ?, GraphQLModels.TimelinePromotedMetadataFragment ?, GraphQLModels.TimelineRichTextFragment ?, GraphQLModels.TimelineScoreEventFragment ?, GraphQLModels.TimelineUrlFragment, GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ?, GraphQLModels.UserResultsFragment ?, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.TimelineGroupedTrendFragment ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineEventSummaryFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineBadgeFragment ? badge;
    GraphQLModels.TimelineEventSummaryFragment.Event event;
    GraphQLModels.Enumeration GraphQLScalars.TimelineEventSummaryDisplayType event_display_type;
    GraphQLModels.TimelineUrlFragment event_url;
    Swift.Array -> GraphQLModels.TimelineGroupedTrendFragment ? grouped_trends;
    GraphQLModels.TimelineImageVariantFragment ? image;
    GraphQLModels.TimelineMediaFragment ? media;
    GraphQLModels.TimelinePromotedMetadataFragment ? promoted_metadata;
    GraphQLModels.UserResultsFragment ? publisher_results;
    GraphQLModels.TimelineRichTextFragment ? rich_context;
    GraphQLModels.TimelineScoreEventFragment ? score_event;
    GraphQLModels.Union GraphQLModels.TimelineSocialContextFragment ? social_context;
    Swift.String? supporting_text;
    Swift.String? time_string;
    Swift.String title;
}

@end

#endif /* _TtC13GraphQLModels28TimelineEventSummaryFragment_h */
