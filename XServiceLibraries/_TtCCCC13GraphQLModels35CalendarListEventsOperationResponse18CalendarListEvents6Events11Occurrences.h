//
#ifndef _TtCCCC13GraphQLModels35CalendarListEventsOperationResponse18CalendarListEvents6Events11Occurrences_h
#define _TtCCCC13GraphQLModels35CalendarListEventsOperationResponse18CalendarListEvents6Events11Occurrences_h
@import Foundation;

@class GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Organizer ?, GraphQLModels.Enumeration GraphQLScalars.CalendarEventStatus, GraphQLModels.Union GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind ?, GraphQLScalars.NumericString, Swift.Bool, _$sSSSg, _$sSa -> GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Attendees ?, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool all_day;
    Swift.Array -> GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Attendees ? attendees;
    Swift.String? description;
    nominal type descriptor for Swift.Int32 duration_min;
    GraphQLModels.Union GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind ? kind;
    GraphQLScalars.NumericString occurrence_start_min;
    GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Organizer ? organizer;
    Swift.String? rrule;
    GraphQLScalars.NumericString start_min;
    GraphQLModels.Enumeration GraphQLScalars.CalendarEventStatus status;
    Swift.String? title;
    Swift.String? tz;
    Swift.String? viewer_metadata;
    nominal type descriptor for Swift.Int32 ? viewer_notify_before_min;
}

@end

#endif /* _TtCCCC13GraphQLModels35CalendarListEventsOperationResponse18CalendarListEvents6Events11Occurrences_h */
