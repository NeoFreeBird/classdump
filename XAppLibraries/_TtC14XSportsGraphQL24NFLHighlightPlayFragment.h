//
#ifndef _TtC14XSportsGraphQL24NFLHighlightPlayFragment_h
#define _TtC14XSportsGraphQL24NFLHighlightPlayFragment_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars29SportsProductNflHighlightTypeOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.NFLHighlightPlayFragment.VideoPosts, _$ss5Int32VMn, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLHighlightPlayFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 away_points;
    Swift.String clock;
    Swift.String description;
    nominal type descriptor for Swift.Int32 ? down;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.SportsProductNflHighlightType highlight_type;
    nominal type descriptor for Swift.Int32 home_points;
    Swift.String? offensive_team;
    Swift.String play_id;
    Swift.String play_type;
    Swift.String? possession;
    nominal type descriptor for Swift.Int32 quarter;
    Swift.Bool scoring_play;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    Swift.String? source_play_id;
    Swift.Array -> XSportsGraphQL.NFLHighlightPlayFragment.VideoPosts video_posts;
    nominal type descriptor for GraphQLScalars.NumericString ? wall_clock_ms;
    nominal type descriptor for Swift.Int32 ? yardline;
    Swift.String? yardline_team;
    nominal type descriptor for Swift.Int32 ? yards_for_first;
}

@end

#endif /* _TtC14XSportsGraphQL24NFLHighlightPlayFragment_h */
