//
#ifndef _TtCOCCCC13GraphQLModels35CalendarListEventsOperationResponse18CalendarListEvents6Events11Occurrences4Kind21ExternalCalendarEvent_h
#define _TtCOCCCC13GraphQLModels35CalendarListEventsOperationResponse18CalendarListEvents6Events11Occurrences4Kind21ExternalCalendarEvent_h
@import Foundation;

@class GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent.Organizer ?, GraphQLModels.Enumeration GraphQLScalars.ConferenceType, GraphQLModels.Enumeration GraphQLScalars.ExternalCalendarEventType ?, GraphQLModels.Enumeration GraphQLScalars.ExternalCalendarProvider, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent.Attachments, _$sSa -> GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent.Attendees, _TtCs12_SwiftObject;

@interface GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent.Attachments attachments;
    Swift.Array -> GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent.Attendees attendees;
    Swift.String? conference_label;
    GraphQLModels.Enumeration GraphQLScalars.ConferenceType conference_type;
    GraphQLModels.Enumeration GraphQLScalars.ExternalCalendarEventType ? event_type;
    Swift.String external_id;
    Swift.String? html_link;
    Swift.String? join_uri;
    Swift.String? location;
    GraphQLModels.CalendarListEventsOperationResponse.CalendarListEvents.Events.Occurrences.Kind.ExternalCalendarEvent.Organizer ? organizer;
    GraphQLModels.Enumeration GraphQLScalars.ExternalCalendarProvider provider;
}

@end

#endif /* _TtCOCCCC13GraphQLModels35CalendarListEventsOperationResponse18CalendarListEvents6Events11Occurrences4Kind21ExternalCalendarEvent_h */
