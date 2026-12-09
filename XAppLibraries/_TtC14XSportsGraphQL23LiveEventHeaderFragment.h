//
#ifndef _TtC14XSportsGraphQL23LiveEventHeaderFragment_h
#define _TtC14XSportsGraphQL23LiveEventHeaderFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEntityFragment ?, XSportsGraphQL.LiveEventHeaderFragment.Logo ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars18LiveHeaderTemplateOMn, _$s13GraphQLModels5UnionOMn XSportsGraphQL.LiveEventHeaderFragment.Situation ?, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.LiveEntityFragment, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveEventHeaderFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String? badgeText;
    nominal type descriptor for GraphQLScalars.NumericString ? clockObservedAtMs;
    nominal type descriptor for GraphQLScalars.NumericString ? clockRemainingMs;
    Swift.Array -> XSportsGraphQL.LiveEntityFragment competitors;
    Swift.String? flagCountryCode;
    Swift.Bool isClockRunning;
    XSportsGraphQL.LiveEntityFragment ? leading;
    XSportsGraphQL.LiveEventHeaderFragment.Logo ? logo;
    Swift.String? periodHalf;
    nominal type descriptor for Swift.Int32 ? periodNumber;
    Swift.String? periodType;
    Swift.String primaryStatusText;
    nominal type descriptor for Swift.Int32 ? regulationPeriods;
    Swift.String? secondaryStatusText;
    nominal type descriptor for GraphQLModels.Union XSportsGraphQL.LiveEventHeaderFragment.Situation ? situation;
    nominal type descriptor for GraphQLScalars.NumericString ? startsAtMs;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.LiveHeaderTemplate template;
    Swift.String? title;
    XSportsGraphQL.LiveEntityFragment ? trailing;
}

@end

#endif /* _TtC14XSportsGraphQL23LiveEventHeaderFragment_h */
