//
#ifndef _TtC14XSportsGraphQL27SoccerTimelineEventFragment_h
#define _TtC14XSportsGraphQL27SoccerTimelineEventFragment_h
@import Foundation;

@class _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SoccerTimelineEventFragment.Players, _$sSa -> XSportsGraphQL.SoccerTimelineEventFragment.VideoPosts, _$sSaySSG, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SoccerTimelineEventFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Swift.Int32 ? away_score;
    Swift.String? break_name;
    [Swift.String] commentaries;
    Swift.String? competitor;
    nominal type descriptor for Swift.Int32 ? home_score;
    nominal type descriptor for GraphQLScalars.NumericString id;
    nominal type descriptor for Swift.Int32 ? match_time;
    Swift.String? method;
    Swift.String? outcome;
    nominal type descriptor for Swift.Int32 ? period;
    Swift.String? period_type;
    Swift.Array -> XSportsGraphQL.SoccerTimelineEventFragment.Players players;
    nominal type descriptor for Swift.Int32 ? stoppage_time;
    Swift.String type;
    Swift.Array -> XSportsGraphQL.SoccerTimelineEventFragment.VideoPosts video_posts;
    nominal type descriptor for Swift.Int32 ? x;
    nominal type descriptor for Swift.Int32 ? y;
}

@end

#endif /* _TtC14XSportsGraphQL27SoccerTimelineEventFragment_h */
