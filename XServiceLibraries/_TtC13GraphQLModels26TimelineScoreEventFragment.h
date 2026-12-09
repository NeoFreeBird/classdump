//
#ifndef _TtC13GraphQLModels26TimelineScoreEventFragment_h
#define _TtC13GraphQLModels26TimelineScoreEventFragment_h
@import Foundation;

@class GraphQLModels.Enumeration GraphQLScalars.TimelineEventState ?, GraphQLModels.TimelineUrlFragment ?, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.TimelineScoreEventParticipantFragment ?, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineScoreEventFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? category;
    GraphQLModels.Enumeration GraphQLScalars.TimelineEventState ? event_state;
    Swift.String? game_clock;
    Swift.String? game_clock_period;
    Swift.String? game_state;
    Swift.String id;
    Swift.Array -> GraphQLModels.TimelineScoreEventParticipantFragment ? participants;
    GraphQLModels.TimelineUrlFragment ? score_event_url;
    Swift.String? score_format;
    nominal type descriptor for Swift.Int64 ? start_time_millis;
    Swift.String? summary;
    Swift.String? winner_id;
}

@end

#endif /* _TtC13GraphQLModels26TimelineScoreEventFragment_h */
