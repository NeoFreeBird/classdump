//
#ifndef _TtC14XSportsGraphQL14F1PlayFragment_h
#define _TtC14XSportsGraphQL14F1PlayFragment_h
@import Foundation;

@class Swift.Bool, XSportsGraphQL.F1PlayFragment.ClassificationChange ?, XSportsGraphQL.F1PlayFragment.Driver ?, XSportsGraphQL.F1PlayFragment.Finish ?, XSportsGraphQL.F1PlayFragment.LeadChange ?, XSportsGraphQL.F1PlayFragment.SessionEnd ?, XSportsGraphQL.F1PlayFragment.TopThree ?, XSportsGraphQL.F1PlayFragment.TopTime ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars10F1PlayKindOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$ss5Int32VMn ?, _TtCs12_SwiftObject;

@interface XSportsGraphQL.F1PlayFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.F1PlayFragment.ClassificationChange ? classification_change;
    XSportsGraphQL.F1PlayFragment.Driver ? driver;
    Swift.String fallback_text;
    XSportsGraphQL.F1PlayFragment.Finish ? finish;
    Swift.String id;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.F1PlayKind kind;
    XSportsGraphQL.F1PlayFragment.LeadChange ? lead_change;
    nominal type descriptor for Swift.Int32 ? part;
    nominal type descriptor for GraphQLScalars.NumericString ? race_elapsed_ms;
    Swift.Bool rescinded;
    nominal type descriptor for GraphQLScalars.NumericString sequence;
    XSportsGraphQL.F1PlayFragment.SessionEnd ? session_end;
    XSportsGraphQL.F1PlayFragment.TopThree ? top_three;
    XSportsGraphQL.F1PlayFragment.TopTime ? top_time;
    nominal type descriptor for GraphQLScalars.NumericString ? video_post_id;
}

@end

#endif /* _TtC14XSportsGraphQL14F1PlayFragment_h */
