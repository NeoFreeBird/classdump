//
#ifndef _TtC14XSportsGraphQL19NFLGamePlayFragment_h
#define _TtC14XSportsGraphQL19NFLGamePlayFragment_h
@import Foundation;

@class XSportsGraphQL.NFLGamePlayFragment.EndSituation ?, XSportsGraphQL.NFLGamePlayFragment.OnFieldStatus ?, XSportsGraphQL.NFLGamePlayFragment.Score ?, XSportsGraphQL.NFLGamePlayFragment.StartSituation ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars16FootballPlayTypeOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.NFLGamePlayFragment.Details, _$sSbSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NFLGamePlayFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String clock;
    Swift.String? description;
    Swift.Array -> XSportsGraphQL.NFLGamePlayFragment.Details details;
    XSportsGraphQL.NFLGamePlayFragment.EndSituation ? end_situation;
    Swift.String id;
    XSportsGraphQL.NFLGamePlayFragment.OnFieldStatus ? on_field_status;
    Swift.String? play_direction;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.FootballPlayType play_type;
    Swift.String? post_handle;
    nominal type descriptor for GraphQLScalars.NumericString ? post_id;
    XSportsGraphQL.NFLGamePlayFragment.Score ? score;
    Swift.Bool? scoring_play;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    XSportsGraphQL.NFLGamePlayFragment.StartSituation ? start_situation;
    nominal type descriptor for GraphQLScalars.NumericString ? video_post_id;
    nominal type descriptor for GraphQLScalars.NumericString ? video_reply_post_id;
    Swift.String? wall_clock;
}

@end

#endif /* _TtC14XSportsGraphQL19NFLGamePlayFragment_h */
