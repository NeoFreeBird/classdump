//
#ifndef _TtC14XSportsGraphQL26NHLLiveScoreUpdateFragment_h
#define _TtC14XSportsGraphQL26NHLLiveScoreUpdateFragment_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13NHLPeriodTypeOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$ss5Int32VMn ?, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NHLLiveScoreUpdateFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? away_goals;
    Swift.String? clock;
    Swift.Bool clock_running;
    nominal type descriptor for Swift.Int32 ? home_goals;
    Swift.Bool intermission;
    nominal type descriptor for Swift.Int32 ? period;
    Swift.String? period_label;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLPeriodType ? period_type;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.NHLGameStatus status;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    nominal type descriptor for Swift.Int64 version;
}

@end

#endif /* _TtC14XSportsGraphQL26NHLLiveScoreUpdateFragment_h */
