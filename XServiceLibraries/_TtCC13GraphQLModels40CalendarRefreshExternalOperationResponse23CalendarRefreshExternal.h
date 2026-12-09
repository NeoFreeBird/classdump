//
#ifndef _TtCC13GraphQLModels40CalendarRefreshExternalOperationResponse23CalendarRefreshExternal_h
#define _TtCC13GraphQLModels40CalendarRefreshExternalOperationResponse23CalendarRefreshExternal_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.CalendarEventStatus, GraphQLModels.Union GraphQLModels.CalendarRefreshExternalOperationResponse.CalendarRefreshExternal.Kind ?, GraphQLScalars.NumericString, Swift.Bool, _$sSSSg, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.CalendarRefreshExternalOperationResponse.CalendarRefreshExternal : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool all_day;
    Swift.String? description;
    nominal type descriptor for Swift.Int32 duration_min;
    GraphQLModels.Union GraphQLModels.CalendarRefreshExternalOperationResponse.CalendarRefreshExternal.Kind ? kind;
    GraphQLScalars.NumericString occurrence_start_min;
    Swift.String? rrule;
    GraphQLScalars.NumericString start_min;
    GraphQLModels.Enumeration GraphQLScalars.CalendarEventStatus status;
    Swift.String? title;
    Swift.String? tz;
    Swift.String? viewer_metadata;
    nominal type descriptor for Swift.Int32 ? viewer_notify_before_min;
}

@end

#endif /* _TtCC13GraphQLModels40CalendarRefreshExternalOperationResponse23CalendarRefreshExternal_h */
