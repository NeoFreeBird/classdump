//
#ifndef _TtCO13GraphQLModels21TimelineCoverFragment17TimelineHalfCover_h
#define _TtCO13GraphQLModels21TimelineCoverFragment17TimelineHalfCover_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineHalfCoverDisplayType, GraphQLModels.TimelineCoverCtaFragment, GraphQLModels.TimelineCoverCtaFragment ?, GraphQLModels.TimelineCoverFragment.TimelineHalfCover.CoverImage ?, GraphQLModels.TimelineDismissInfoFragment ?, GraphQLModels.TimelineRichTextFragment, GraphQLModels.TimelineRichTextFragment ?, _$sSa -> GraphQLModels.TimelineCallbackFragment ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineCoverFragment.TimelineHalfCover : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineCoverFragment.TimelineHalfCover.CoverImage ? cover_image;
    GraphQLModels.TimelineDismissInfoFragment ? dismiss_info;
    GraphQLModels.Enumeration GraphQLScalars.TimelineHalfCoverDisplayType half_cover_display_type;
    Swift.Array -> GraphQLModels.TimelineCallbackFragment ? impression_callbacks;
    GraphQLModels.TimelineCoverCtaFragment primary_cover_cta;
    GraphQLModels.TimelineRichTextFragment primary_text;
    GraphQLModels.TimelineCoverCtaFragment ? secondary_cover_cta;
    GraphQLModels.TimelineRichTextFragment ? secondary_text;
}

@end

#endif /* _TtCO13GraphQLModels21TimelineCoverFragment17TimelineHalfCover_h */
