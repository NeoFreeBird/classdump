//
#ifndef _TtCCC14XSportsGraphQL33F1SessionHydrateOperationResponse11F1SessionV24Info_h
#define _TtCCC14XSportsGraphQL33F1SessionHydrateOperationResponse11F1SessionV24Info_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.F1CircuitFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars12F1FlagStatusOMn ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13F1SessionTypeOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars15F1SessionStatusOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.F1SessionHydrateOperationResponse.F1SessionV2.Info : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? air_temperature;
    XSportsGraphQL.F1CircuitFragment ? circuit;
    Swift.String? event_name;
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
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1SessionStatus status;
    Swift.String? status_detail;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1FlagStatus ? track_status;
    nominal type descriptor for Swift.Int32 ? track_temperature;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1SessionType type;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    Swift.String? weather;
}

@end

#endif /* _TtCCC14XSportsGraphQL33F1SessionHydrateOperationResponse11F1SessionV24Info_h */
