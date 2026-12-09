//
#ifndef _TtC13GraphQLModels30TimelineTimelineModuleFragment_h
#define _TtC13GraphQLModels30TimelineTimelineModuleFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineModuleDisplayType, GraphQLModels.TimelineClientEventInfoFragment ?, GraphQLModels.TimelineFeedbackInfoFragment ?, GraphQLModels.TimelineTimelineModuleFragment.Footer ?, GraphQLModels.TimelineTimelineModuleFragment.Header ?, GraphQLModels.TimelineTimelineModuleFragment.Metadata ?, GraphQLModels.Union GraphQLModels.TimelineTimelineModuleFragment.ShowMoreBehavior ?, _$sSa -> GraphQLModels.TimelineModuleItemFragment ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineTimelineModuleFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.TimelineClientEventInfoFragment ? client_event_info;
    GraphQLModels.Enumeration GraphQLScalars.TimelineModuleDisplayType display_type;
    GraphQLModels.TimelineFeedbackInfoFragment ? feedback_info;
    GraphQLModels.TimelineTimelineModuleFragment.Footer ? footer;
    GraphQLModels.TimelineTimelineModuleFragment.Header ? header;
    Swift.Array -> GraphQLModels.TimelineModuleItemFragment ? items;
    GraphQLModels.TimelineTimelineModuleFragment.Metadata ? metadata;
    GraphQLModels.Union GraphQLModels.TimelineTimelineModuleFragment.ShowMoreBehavior ? show_more_behavior;
}

@end

#endif /* _TtC13GraphQLModels30TimelineTimelineModuleFragment_h */
