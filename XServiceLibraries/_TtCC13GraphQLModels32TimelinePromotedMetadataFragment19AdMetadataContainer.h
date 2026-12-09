//
#ifndef _TtCC13GraphQLModels32TimelinePromotedMetadataFragment19AdMetadataContainer_h
#define _TtCC13GraphQLModels32TimelinePromotedMetadataFragment19AdMetadataContainer_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineSponsorshipType ?, GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.BoostCta ?, GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.OverlayMediaResults ?, GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.PromotedByResults ?, _$sSSSg, _$sSa -> GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.DestinationUrlParams ?, _$sSa -> GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.SkAdNetworkDataList ?, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool? allow_spine_clicks;
    GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.BoostCta ? boost_cta;
    Swift.Array -> GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.DestinationUrlParams ? destination_url_params;
    Swift.Bool? is_external_browser;
    Swift.Bool? is_quick_promote;
    Swift.Bool? likely_to_open_link;
    GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.OverlayMediaResults ? overlay_media_results;
    GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.PromotedByResults ? promoted_by_results;
    Swift.Bool? remove_promoted_attribution_for_preroll;
    Swift.Bool? render_legacy_website_card;
    Swift.Bool? render_sales_cta_website_card;
    Swift.Bool? show_overlay_on_first_card;
    Swift.Array -> GraphQLModels.TimelinePromotedMetadataFragment.AdMetadataContainer.SkAdNetworkDataList ? sk_ad_network_data_list;
    Swift.String? sponsorship_candidate;
    Swift.String? sponsorship_organization;
    Swift.String? sponsorship_organization_website;
    GraphQLModels.Enumeration GraphQLScalars.TimelineSponsorshipType ? sponsorship_type;
    Swift.String? unified_card_override;
}

@end

#endif /* _TtCC13GraphQLModels32TimelinePromotedMetadataFragment19AdMetadataContainer_h */
