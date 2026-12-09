//
#ifndef _TtC14XSportsGraphQL23F1SessionResultFragment_h
#define _TtC14XSportsGraphQL23F1SessionResultFragment_h
@import Foundation;

@class XSportsGraphQL.F1ConstructorFragment ?, XSportsGraphQL.F1DriverFragment, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars11F1CarStatusOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSdSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.F1SessionResultFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1CarStatus ? car_status;
    XSportsGraphQL.F1DriverFragment driver;
    Swift.String? driver_abbreviation;
    Swift.String driver_name;
    nominal type descriptor for GraphQLScalars.NumericString ? fastest_lap_ms;
    Swift.String? fastest_lap_time;
    Swift.String? gap_to_leader;
    nominal type descriptor for Swift.Int32 ? grid;
    Swift.String? interval_to_position_ahead;
    nominal type descriptor for Swift.Int32 ? knocked_out_in;
    nominal type descriptor for Swift.Int32 ? laps;
    nominal type descriptor for Swift.Int32 ? laps_led;
    nominal type descriptor for Swift.Int32 ? pitstops;
    Swift.Double? points;
    nominal type descriptor for Swift.Int32 ? position;
    nominal type descriptor for Swift.Int32 ? positions_gained;
    Swift.String? result;
    Swift.String? status;
    XSportsGraphQL.F1ConstructorFragment ? team;
    Swift.String? team_name;
    Swift.String? time;
}

@end

#endif /* _TtC14XSportsGraphQL23F1SessionResultFragment_h */
