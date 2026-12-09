//
#ifndef _TtCC17XElectionsGraphQL26ElectionRaceFieldsFragment4Info_h
#define _TtCC17XElectionsGraphQL26ElectionRaceFieldsFragment4Info_h
@import Foundation;

@class XElectionsGraphQL.ElectionGeographyFieldsFragment ?, XElectionsGraphQL.ElectionRaceFieldsFragment.Info.Chamber ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSSSg, _$sSa -> XElectionsGraphQL.ElectionCandidacyFieldsFragment ?, _$sSbSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XElectionsGraphQL.ElectionRaceFieldsFragment.Info : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XElectionsGraphQL.ElectionGeographyFieldsFragment ? admin1_geography;
    Swift.Array -> XElectionsGraphQL.ElectionCandidacyFieldsFragment ? candidacies;
    XElectionsGraphQL.ElectionRaceFieldsFragment.Info.Chamber ? chamber;
    Swift.String? district_label;
    XElectionsGraphQL.ElectionGeographyFieldsFragment ? geography;
    Swift.Bool? is_ballot_measure;
    Swift.Bool? is_marquee;
    Swift.Bool? is_special;
    Swift.Bool? is_uncontested;
    Swift.String? level;
    Swift.String? name;
    Swift.String? office_label;
    nominal type descriptor for GraphQLScalars.NumericString ? poll_close_ms;
    Swift.String? race_type;
    nominal type descriptor for Swift.Int32 ? seats_to_fill;
    Swift.String? status;
    Swift.String? title;
}

@end

#endif /* _TtCC17XElectionsGraphQL26ElectionRaceFieldsFragment4Info_h */
