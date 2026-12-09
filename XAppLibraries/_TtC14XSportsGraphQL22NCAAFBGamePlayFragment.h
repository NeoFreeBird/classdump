//
#ifndef _TtC14XSportsGraphQL22NCAAFBGamePlayFragment_h
#define _TtC14XSportsGraphQL22NCAAFBGamePlayFragment_h
@import Foundation;

@class XSportsGraphQL.NCAAFBGamePlayFragment.EndSituation ?, XSportsGraphQL.NCAAFBGamePlayFragment.OnFieldStatus ?, XSportsGraphQL.NCAAFBGamePlayFragment.Score ?, XSportsGraphQL.NCAAFBGamePlayFragment.StartSituation ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars16FootballPlayTypeOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.NCAAFBGamePlayFragment.Details, _$sSbSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.NCAAFBGamePlayFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String clock;
    Swift.String? description;
    Swift.Array -> XSportsGraphQL.NCAAFBGamePlayFragment.Details details;
    XSportsGraphQL.NCAAFBGamePlayFragment.EndSituation ? end_situation;
    Swift.String id;
    XSportsGraphQL.NCAAFBGamePlayFragment.OnFieldStatus ? on_field_status;
    Swift.String? play_direction;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.FootballPlayType play_type;
    Swift.String? post_handle;
    nominal type descriptor for GraphQLScalars.NumericString ? post_id;
    XSportsGraphQL.NCAAFBGamePlayFragment.Score ? score;
    Swift.Bool? scoring_play;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    XSportsGraphQL.NCAAFBGamePlayFragment.StartSituation ? start_situation;
    nominal type descriptor for GraphQLScalars.NumericString ? video_post_id;
    nominal type descriptor for GraphQLScalars.NumericString ? video_reply_post_id;
    Swift.String? wall_clock;
}

@end

#endif /* _TtC14XSportsGraphQL22NCAAFBGamePlayFragment_h */
