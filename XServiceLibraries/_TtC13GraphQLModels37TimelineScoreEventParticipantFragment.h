//
#ifndef _TtC13GraphQLModels37TimelineScoreEventParticipantFragment_h
#define _TtC13GraphQLModels37TimelineScoreEventParticipantFragment_h
@import Foundation;

@class GraphQLModels.TimelineColorFragment ?, GraphQLModels.TimelineImageVariantFragment ?, GraphQLScalars.NumericString ?, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.TimelineScoreEventParticipantFragment.PeriodScores ?, _TtCs12_SwiftObject;

@interface GraphQLModels.TimelineScoreEventParticipantFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? affiliation;
    GraphQLModels.TimelineColorFragment ? color;
    Swift.String? full_name;
    Swift.String id;
    GraphQLModels.TimelineImageVariantFragment ? logo;
    Swift.String? participant_type;
    Swift.Array -> GraphQLModels.TimelineScoreEventParticipantFragment.PeriodScores ? period_scores;
    Swift.String? score;
    Swift.String? secondary_score;
    Swift.String? short_name;
    GraphQLScalars.NumericString ? twitter_user_id;
}

@end

#endif /* _TtC13GraphQLModels37TimelineScoreEventParticipantFragment_h */
