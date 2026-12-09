//
#ifndef _TtCO13GraphQLModels21TimelineCoverFragment17TimelineFullCover_h
#define _TtCO13GraphQLModels21TimelineCoverFragment17TimelineFullCover_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineFullCoverDisplayType, GraphQLModels.TimelineCoverCtaFragment, GraphQLModels.TimelineCoverCtaFragment ?, GraphQLModels.TimelineDismissInfoFragment ?, GraphQLModels.TimelineImageVariantFragment ?, GraphQLModels.TimelineRichTextFragment, GraphQLModels.TimelineRichTextFragment ?, _$sSa -> GraphQLModels.TimelineCallbackFragment ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineCoverFragment.TimelineFullCover : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineRichTextFragment ? details;
    GraphQLModels.TimelineDismissInfoFragment ? dismiss_info;
    GraphQLModels.Enumeration GraphQLScalars.TimelineFullCoverDisplayType full_cover_display_type;
    GraphQLModels.TimelineImageVariantFragment ? image;
    Swift.Array -> GraphQLModels.TimelineCallbackFragment ? impression_callbacks;
    GraphQLModels.TimelineCoverCtaFragment primary_cover_cta;
    GraphQLModels.TimelineRichTextFragment primary_text;
    GraphQLModels.TimelineCoverCtaFragment ? secondary_cover_cta;
    GraphQLModels.TimelineRichTextFragment ? secondary_text;
}

@end

#endif /* _TtCO13GraphQLModels21TimelineCoverFragment17TimelineFullCover_h */
