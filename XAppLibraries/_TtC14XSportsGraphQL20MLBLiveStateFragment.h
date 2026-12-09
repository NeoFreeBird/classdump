//
#ifndef _TtC14XSportsGraphQL20MLBLiveStateFragment_h
#define _TtC14XSportsGraphQL20MLBLiveStateFragment_h
@import Foundation;

@class XSportsGraphQL.MLBLivePlayerFragment ?, XSportsGraphQL.MLBLiveStateFragment.AbsChallenges ?, XSportsGraphQL.MLBLiveStateFragment.MoundVisits ?, XSportsGraphQL.MLBLiveStateFragment.Pitcher ?, XSportsGraphQL.MLBLiveStateFragment.Reviews ?, XSportsGraphQL.MLBPlayFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBInningHalfOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> XSportsGraphQL.MLBLiveStateFragment.Runners, _$sSbSg, _$ss5Int32VMn ?, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBLiveStateFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.MLBLiveStateFragment.AbsChallenges ? abs_challenges;
    nominal type descriptor for Swift.Int32 ? away_errors;
    nominal type descriptor for Swift.Int32 ? away_hits;
    nominal type descriptor for Swift.Int32 ? away_runs;
    nominal type descriptor for Swift.Int32 ? balls;
    XSportsGraphQL.MLBLivePlayerFragment ? batter;
    Swift.String? delay_duration;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBInningHalf ? final_half;
    nominal type descriptor for Swift.Int32 ? final_inning;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBInningHalf ? half;
    Swift.Bool? half_over;
    nominal type descriptor for Swift.Int32 ? home_errors;
    nominal type descriptor for Swift.Int32 ? home_hits;
    nominal type descriptor for Swift.Int32 ? home_runs;
    nominal type descriptor for Swift.Int32 ? inning;
    XSportsGraphQL.MLBPlayFragment ? last_play;
    XSportsGraphQL.MLBLiveStateFragment.MoundVisits ? mound_visits;
    XSportsGraphQL.MLBLivePlayerFragment ? on_first;
    XSportsGraphQL.MLBLivePlayerFragment ? on_second;
    XSportsGraphQL.MLBLivePlayerFragment ? on_third;
    Swift.String? outcome_type;
    nominal type descriptor for Swift.Int32 ? outs;
    nominal type descriptor for Swift.Int32 ? pitch_count;
    XSportsGraphQL.MLBLiveStateFragment.Pitcher ? pitcher;
    XSportsGraphQL.MLBLiveStateFragment.Reviews ? reviews;
    Swift.Array -> XSportsGraphQL.MLBLiveStateFragment.Runners runners;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBGameStatus status;
    nominal type descriptor for Swift.Int32 ? strikes;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    nominal type descriptor for Swift.Int64 version;
}

@end

#endif /* _TtC14XSportsGraphQL20MLBLiveStateFragment_h */
