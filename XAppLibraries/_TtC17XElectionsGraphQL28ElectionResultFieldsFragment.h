//
#ifndef _TtC17XElectionsGraphQL28ElectionResultFieldsFragment_h
#define _TtC17XElectionsGraphQL28ElectionResultFieldsFragment_h
@import Foundation;

@class _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> XElectionsGraphQL.ElectionResultFieldsFragment.Candidates ?, _$sSbSg, _$sSdSg, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface XElectionsGraphQL.ElectionResultFieldsFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? called_ms;
    Swift.Array -> XElectionsGraphQL.ElectionResultFieldsFragment.Candidates ? candidates;
    Swift.Double? expected_pct_high;
    Swift.Double? expected_pct_low;
    Swift.Double? expected_pct_mid;
    Swift.String? phase;
    Swift.Bool? polls_closed;
    Swift.Double? reporting_pct;
    Swift.String? status;
    nominal type descriptor for Swift.Int64 ? total_votes;
    nominal type descriptor for GraphQLScalars.NumericString ? updated_ms;
    nominal type descriptor for GraphQLScalars.NumericString ? version;
}

@end

#endif /* _TtC17XElectionsGraphQL28ElectionResultFieldsFragment_h */
