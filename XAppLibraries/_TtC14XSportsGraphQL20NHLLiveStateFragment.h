//
#ifndef _TtC14XSportsGraphQL20NHLLiveStateFragment_h
#define _TtC14XSportsGraphQL20NHLLiveStateFragment_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLPeriodTypeOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$ss5Int32VMn ?, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLLiveStateFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? away_goals;
    Swift.Bool away_powerplay;
    nominal type descriptor for Swift.Int32 ? away_shootout_goals;
    nominal type descriptor for Swift.Int32 ? away_shots;
    Swift.String? away_strength;
    Swift.String? clock;
    Swift.Bool clock_running;
    nominal type descriptor for Swift.Int32 ? home_goals;
    Swift.Bool home_powerplay;
    nominal type descriptor for Swift.Int32 ? home_shootout_goals;
    nominal type descriptor for Swift.Int32 ? home_shots;
    Swift.String? home_strength;
    Swift.Bool intermission;
    nominal type descriptor for Swift.Int32 ? period;
    Swift.String? period_label;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLPeriodType ? period_type;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLGameStatus status;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    nominal type descriptor for Swift.Int64 version;
}

@end

#endif /* _TtC14XSportsGraphQL20NHLLiveStateFragment_h */
