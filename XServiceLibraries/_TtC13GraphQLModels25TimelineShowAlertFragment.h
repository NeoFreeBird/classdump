//
#ifndef _TtC13GraphQLModels25TimelineShowAlertFragment_h
#define _TtC13GraphQLModels25TimelineShowAlertFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineAlertType, GraphQLModels.Enumeration GraphQLScalars.TimelineShowAlertDisplayLocation, GraphQLModels.TimelineRichTextFragment ?, GraphQLModels.TimelineShowAlertFragment.IconDisplayInfo ?, GraphQLModels.TimelineShowAlertFragment.NavigationMetadata ?, _$sSa -> GraphQLModels.UserResultsFragment ?, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineShowAlertFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.Enumeration GraphQLScalars.TimelineAlertType alert_type;
    nominal type descriptor for Swift.Int32 ? display_duration_ms;
    GraphQLModels.Enumeration GraphQLScalars.TimelineShowAlertDisplayLocation display_location;
    GraphQLModels.TimelineShowAlertFragment.IconDisplayInfo ? icon_display_info;
    GraphQLModels.TimelineShowAlertFragment.NavigationMetadata ? navigation_metadata;
    GraphQLModels.TimelineRichTextFragment ? rich_text;
    nominal type descriptor for Swift.Int32 ? trigger_delay_ms;
    Swift.Array -> GraphQLModels.UserResultsFragment ? users_results;
}

@end

#endif /* _TtC13GraphQLModels25TimelineShowAlertFragment_h */
