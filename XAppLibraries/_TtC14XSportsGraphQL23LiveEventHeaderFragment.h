//
#ifndef _TtC14XSportsGraphQL23LiveEventHeaderFragment_h
#define _TtC14XSportsGraphQL23LiveEventHeaderFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEntityFragment ?, XSportsGraphQL.LiveEventHeaderFragment.Logo ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars18LiveHeaderTemplateOMn, _$s13GraphQLModels5UnionOMn XSportsGraphQL.LiveEventHeaderFragment.Situation ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.LiveEntityFragment, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveEventHeaderFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? badge_text;
    nominal type descriptor for GraphQLScalars.NumericString ? clock_observed_at_ms;
    nominal type descriptor for GraphQLScalars.NumericString ? clock_remaining_ms;
    Swift.Array -> XSportsGraphQL.LiveEntityFragment competitors;
    Swift.String? flag_country_code;
    Swift.Bool is_clock_running;
    XSportsGraphQL.LiveEntityFragment ? leading;
    XSportsGraphQL.LiveEventHeaderFragment.Logo ? logo;
    Swift.String? period_half;
    nominal type descriptor for Swift.Int32 ? period_number;
    Swift.String? period_type;
    Swift.String primary_status_text;
    nominal type descriptor for Swift.Int32 ? regulation_periods;
    Swift.String? secondary_status_text;
    nominal type descriptor for GraphQLModels.Union XSportsGraphQL.LiveEventHeaderFragment.Situation ? situation;
    nominal type descriptor for GraphQLScalars.NumericString ? starts_at_ms;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.LiveHeaderTemplate template;
    Swift.String? title;
    XSportsGraphQL.LiveEntityFragment ? trailing;
}

@end

#endif /* _TtC14XSportsGraphQL23LiveEventHeaderFragment_h */
