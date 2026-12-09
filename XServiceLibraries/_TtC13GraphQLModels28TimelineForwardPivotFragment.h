//
#ifndef _TtC13GraphQLModels28TimelineForwardPivotFragment_h
#define _TtC13GraphQLModels28TimelineForwardPivotFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineForwardPivotDisplayType, GraphQLModels.Enumeration GraphQLScalars.TimelineRosettaColor ?, GraphQLModels.Enumeration GraphQLScalars.TimelineSoftInterventionDisplayType ?, GraphQLModels.TimelineBadgeFragment ?, GraphQLModels.TimelineImageVariantFragment ?, GraphQLModels.TimelineRichTextFragment, GraphQLModels.TimelineRichTextFragment ?, GraphQLModels.TimelineUrlFragment, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineForwardPivotFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.TimelineRosettaColor ? background_color_name;
    GraphQLModels.Enumeration GraphQLScalars.TimelineForwardPivotDisplayType display_type;
    Swift.Bool? engagement_nudge;
    GraphQLModels.TimelineImageVariantFragment ? icon_image_variant;
    GraphQLModels.TimelineUrlFragment landing_url;
    GraphQLModels.Enumeration GraphQLScalars.TimelineSoftInterventionDisplayType ? soft_intervention_display_type;
    GraphQLModels.TimelineBadgeFragment ? state_badge;
    GraphQLModels.TimelineRichTextFragment ? subtext;
    GraphQLModels.TimelineRichTextFragment text;
}

@end

#endif /* _TtC13GraphQLModels28TimelineForwardPivotFragment_h */
