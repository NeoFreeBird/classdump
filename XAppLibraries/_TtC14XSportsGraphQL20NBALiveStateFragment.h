//
#ifndef _TtC14XSportsGraphQL20NBALiveStateFragment_h
#define _TtC14XSportsGraphQL20NBALiveStateFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.NBALiveStateFragment.Possession ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NBAGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NBAPeriodTypeOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSbSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NBALiveStateFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool? away_bonus;
    nominal type descriptor for Swift.Int32 ? away_points;
    nominal type descriptor for Swift.Int32 ? away_timeouts;
    Swift.String? clock;
    nominal type descriptor for GraphQLScalars.NumericString ? clock_observed_ms;
    Swift.Bool clock_running;
    Swift.Bool halftime;
    Swift.Bool? home_bonus;
    nominal type descriptor for Swift.Int32 ? home_points;
    nominal type descriptor for Swift.Int32 ? home_timeouts;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NBAPeriodType ? period_type;
    XSportsGraphQL.NBALiveStateFragment.Possession ? possession;
    nominal type descriptor for Swift.Int32 ? quarter;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NBAGameStatus status;
}

@end

#endif /* _TtC14XSportsGraphQL20NBALiveStateFragment_h */
