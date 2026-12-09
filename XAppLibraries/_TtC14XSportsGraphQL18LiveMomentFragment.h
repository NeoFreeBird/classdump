//
#ifndef _TtC14XSportsGraphQL18LiveMomentFragment_h
#define _TtC14XSportsGraphQL18LiveMomentFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.LiveEntityFragment ?, _$s13GraphQLModels5UnionOMn XSportsGraphQL.LiveMomentFragment.Data ?, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.LiveMomentFragment.Participants, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveMomentFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String clock;
    XSportsGraphQL.LiveEntityFragment ? competitor;
    Swift.String contentHash;
    nominal type descriptor for GraphQLModels.Union XSportsGraphQL.LiveMomentFragment.Data ? data;
    Swift.String description;
    Swift.String headline;
    nominal type descriptor for GraphQLScalars.NumericString ? highlightStatusRestId;
    Swift.Bool isKeyMoment;
    Swift.Bool isScoring;
    Swift.Bool isTranslated;
    Swift.String kind;
    Swift.String? leadingScoreAfter;
    Swift.String momentId;
    Swift.Bool nullified;
    Swift.Array -> XSportsGraphQL.LiveMomentFragment.Participants participants;
    nominal type descriptor for Swift.Int32 ? periodNumber;
    Swift.String? periodType;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    Swift.String sortKey;
    Swift.String? trailingScoreAfter;
    nominal type descriptor for GraphQLScalars.NumericString updatedAtMs;
}

@end

#endif /* _TtC14XSportsGraphQL18LiveMomentFragment_h */
