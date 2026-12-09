//
#ifndef _TtC14XSportsGraphQL16MLBAtBatFragment_h
#define _TtC14XSportsGraphQL16MLBAtBatFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.MLBAtBatFragment.Batter ?, XSportsGraphQL.MLBAtBatFragment.Pitcher ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBInningHalfOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.MLBPlayFragment, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBAtBatFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? away_score;
    XSportsGraphQL.MLBAtBatFragment.Batter ? batter;
    Swift.String? batter_hand;
    Swift.String? batter_name;
    Swift.String? description;
    Swift.Array -> XSportsGraphQL.MLBPlayFragment events;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBInningHalf half;
    nominal type descriptor for Swift.Int32 ? home_score;
    Swift.String id;
    nominal type descriptor for Swift.Int32 inning;
    Swift.String? outcome;
    Swift.String? outcome_id;
    nominal type descriptor for Swift.Int32 ? pitch_count;
    XSportsGraphQL.MLBAtBatFragment.Pitcher ? pitcher;
    Swift.String? pitcher_hand;
    Swift.String? pitcher_name;
    Swift.Array -> XSportsGraphQL.MLBPlayFragment pitches;
    nominal type descriptor for Swift.Int32 runs;
    Swift.Bool scoring;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    nominal type descriptor for GraphQLScalars.NumericString ? video_post_id;
}

@end

#endif /* _TtC14XSportsGraphQL16MLBAtBatFragment_h */
