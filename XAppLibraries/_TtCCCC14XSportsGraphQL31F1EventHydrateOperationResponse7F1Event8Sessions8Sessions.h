//
#ifndef _TtCCCC14XSportsGraphQL31F1EventHydrateOperationResponse7F1Event8Sessions8Sessions_h
#define _TtCCCC14XSportsGraphQL31F1EventHydrateOperationResponse7F1Event8Sessions8Sessions_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13F1SessionTypeOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars15F1SessionStatusOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.F1EventHydrateOperationResponse.F1Event.Sessions.Sessions.StartingGrid, _$sSa -> XSportsGraphQL.F1SessionResultFragment, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.F1EventHydrateOperationResponse.F1Event.Sessions.Sessions : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? air_temperature;
    Swift.Array -> XSportsGraphQL.F1SessionResultFragment classification;
    Swift.String? flag;
    nominal type descriptor for Swift.Int32 ? humidity;
    nominal type descriptor for Swift.Int32 ? laps;
    nominal type descriptor for Swift.Int32 ? laps_completed;
    Swift.Bool live;
    Swift.String name;
    nominal type descriptor for Swift.Int32 ? number;
    nominal type descriptor for GraphQLScalars.NumericString rest_id;
    nominal type descriptor for GraphQLScalars.NumericString ? scheduled_end_ms;
    nominal type descriptor for GraphQLScalars.NumericString scheduled_ms;
    Swift.Bool sprint_qualifying;
    Swift.Array -> XSportsGraphQL.F1EventHydrateOperationResponse.F1Event.Sessions.Sessions.StartingGrid starting_grid;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1SessionStatus status;
    Swift.String? status_detail;
    nominal type descriptor for Swift.Int32 ? track_temperature;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1SessionType type;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    Swift.String? weather;
}

@end

#endif /* _TtCCCC14XSportsGraphQL31F1EventHydrateOperationResponse7F1Event8Sessions8Sessions_h */
