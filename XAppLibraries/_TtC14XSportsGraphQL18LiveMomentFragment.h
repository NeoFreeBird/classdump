//
#ifndef _TtC14XSportsGraphQL18LiveMomentFragment_h
#define _TtC14XSportsGraphQL18LiveMomentFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEntityFragment ?, _$s13GraphQLModels5UnionOMn XSportsGraphQL.LiveMomentFragment.Data ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.LiveMomentFragment.Participants, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveMomentFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String clock;
    XSportsGraphQL.LiveEntityFragment ? competitor;
    Swift.String content_hash;
    nominal type descriptor for GraphQLModels.Union XSportsGraphQL.LiveMomentFragment.Data ? data;
    Swift.String description;
    Swift.String headline;
    nominal type descriptor for GraphQLScalars.NumericString ? highlight_status_rest_id;
    Swift.Bool is_key_moment;
    Swift.Bool is_scoring;
    Swift.Bool is_translated;
    Swift.String kind;
    Swift.String? leading_score_after;
    Swift.String moment_id;
    Swift.Bool nullified;
    Swift.Array -> XSportsGraphQL.LiveMomentFragment.Participants participants;
    nominal type descriptor for Swift.Int32 ? period_number;
    Swift.String? period_type;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    Swift.String sort_key;
    Swift.String? trailing_score_after;
    nominal type descriptor for GraphQLScalars.NumericString updated_at_ms;
}

@end

#endif /* _TtC14XSportsGraphQL18LiveMomentFragment_h */
