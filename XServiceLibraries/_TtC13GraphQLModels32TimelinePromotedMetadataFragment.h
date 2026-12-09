//
#ifndef _TtC13GraphQLModels32TimelinePromotedMetadataFragment_h
#define _TtC13GraphQLModels32TimelinePromotedMetadataFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineDisclosureType ?, GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer ?, GraphQLModels.TimelinePromotedMetadataFragment.ClickTrackingInfo ?, GraphQLModels.TimelinePromotedMetadataFragment.PromotedTrend ?, GraphQLModels.TimelinePromotedMetadataFragment.RtbAdMetadata ?, GraphQLModels.UserResultsFragment, _$sSSSg, _$sSa -> GraphQLModels.TimelinePromotedMetadataFragment.ExperimentValues ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelinePromotedMetadataFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer ? ad_metadata_container;
    Swift.String? advertiser_name;
    GraphQLModels.UserResultsFragment advertiser_results;
    GraphQLModels.TimelinePromotedMetadataFragment.ClickTrackingInfo ? click_tracking_info;
    GraphQLModels.Enumeration GraphQLScalars.TimelineDisclosureType ? disclosure_type;
    Swift.Array -> GraphQLModels.TimelinePromotedMetadataFragment.ExperimentValues ? experiment_values;
    Swift.String? impression_id;
    Swift.String? impression_string;
    GraphQLModels.TimelinePromotedMetadataFragment.PromotedTrend ? promoted_trend;
    Swift.String? promoted_trend_description;
    Swift.String? promoted_trend_name;
    Swift.String? promoted_trend_query_term;
    GraphQLModels.TimelinePromotedMetadataFragment.RtbAdMetadata ? rtb_ad_metadata;
}

@end

#endif /* _TtC13GraphQLModels32TimelinePromotedMetadataFragment_h */
