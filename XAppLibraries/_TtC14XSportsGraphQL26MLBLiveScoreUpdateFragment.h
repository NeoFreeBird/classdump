//
#ifndef _TtC14XSportsGraphQL26MLBLiveScoreUpdateFragment_h
#define _TtC14XSportsGraphQL26MLBLiveScoreUpdateFragment_h
@import Foundation;

@class XSportsGraphQL.MLBLivePlayerFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBGameStatusOMn, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBInningHalfOMn ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSbSg, _$ss5Int32VMn ?, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBLiveScoreUpdateFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? away_errors;
    nominal type descriptor for Swift.Int32 ? away_hits;
    nominal type descriptor for Swift.Int32 ? away_runs;
    nominal type descriptor for Swift.Int32 ? balls;
    Swift.String? delay_duration;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBInningHalf ? final_half;
    nominal type descriptor for Swift.Int32 ? final_inning;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBInningHalf ? half;
    Swift.Bool? half_over;
    nominal type descriptor for Swift.Int32 ? home_errors;
    nominal type descriptor for Swift.Int32 ? home_hits;
    nominal type descriptor for Swift.Int32 ? home_runs;
    nominal type descriptor for Swift.Int32 ? inning;
    XSportsGraphQL.MLBLivePlayerFragment ? on_first;
    XSportsGraphQL.MLBLivePlayerFragment ? on_second;
    XSportsGraphQL.MLBLivePlayerFragment ? on_third;
    nominal type descriptor for Swift.Int32 ? outs;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBGameStatus status;
    nominal type descriptor for Swift.Int32 ? strikes;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    nominal type descriptor for Swift.Int64 version;
}

@end

#endif /* _TtC14XSportsGraphQL26MLBLiveScoreUpdateFragment_h */
