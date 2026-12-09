//
#ifndef _TtC14XSportsGraphQL15MLBPlayFragment_h
#define _TtC14XSportsGraphQL15MLBPlayFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.MLBPlayFragment.Batter ?, XSportsGraphQL.MLBPlayFragment.BattingTeam ?, XSportsGraphQL.MLBPlayFragment.Count ?, XSportsGraphQL.MLBPlayFragment.FieldingTeam ?, XSportsGraphQL.MLBPlayFragment.Flags ?, XSportsGraphQL.MLBPlayFragment.Hit ?, XSportsGraphQL.MLBPlayFragment.Pitch ?, XSportsGraphQL.MLBPlayFragment.Pitcher ?, XSportsGraphQL.MLBPlayFragment.Player ?, XSportsGraphQL.MLBPlayFragment.Team ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars13MLBInningHalfOMn ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.MLBPlayFragment.Runners, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.MLBPlayFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? at_bat_id;
    nominal type descriptor for Swift.Int32 ? away_score;
    XSportsGraphQL.MLBPlayFragment.Batter ? batter;
    XSportsGraphQL.MLBPlayFragment.BattingTeam ? batting_team;
    Swift.Bool confirmed;
    XSportsGraphQL.MLBPlayFragment.Count ? count;
    Swift.String? description;
    XSportsGraphQL.MLBPlayFragment.FieldingTeam ? fielding_team;
    XSportsGraphQL.MLBPlayFragment.Flags ? flags;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.MLBInningHalf ? half;
    XSportsGraphQL.MLBPlayFragment.Hit ? hit;
    nominal type descriptor for Swift.Int32 ? home_score;
    Swift.String id;
    nominal type descriptor for Swift.Int32 ? inning;
    Swift.String kind;
    nominal type descriptor for GraphQLScalars.NumericString ? occurred_ms;
    Swift.String? outcome;
    Swift.String? outcome_id;
    XSportsGraphQL.MLBPlayFragment.Pitch ? pitch;
    XSportsGraphQL.MLBPlayFragment.Pitcher ? pitcher;
    XSportsGraphQL.MLBPlayFragment.Player ? player;
    Swift.Array -> XSportsGraphQL.MLBPlayFragment.Runners runners;
    nominal type descriptor for Swift.Int32 ? runs;
    Swift.Bool scoring;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    XSportsGraphQL.MLBPlayFragment.Team ? team;
}

@end

#endif /* _TtC14XSportsGraphQL15MLBPlayFragment_h */
