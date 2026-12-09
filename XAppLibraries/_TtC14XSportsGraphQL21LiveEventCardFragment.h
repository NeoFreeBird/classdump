//
#ifndef _TtC14XSportsGraphQL21LiveEventCardFragment_h
#define _TtC14XSportsGraphQL21LiveEventCardFragment_h
@import Foundation;

@class XSportsGraphQL.LiveEventCardFragment.Route ?, XSportsGraphQL.LiveEventHeaderFragment, XSportsGraphQL.LiveOddsCardFragment ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars14LiveEventStateOMn, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveEventCardFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString event_rest_id;
    Swift.String? group_label;
    XSportsGraphQL.LiveEventHeaderFragment header;
    XSportsGraphQL.LiveOddsCardFragment ? odds;
    XSportsGraphQL.LiveEventCardFragment.Route ? route;
    nominal type descriptor for GraphQLScalars.NumericString ? starts_at_ms;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.LiveEventState state;
    Swift.String? venue_name;
    Swift.String vertical_slug;
}

@end

#endif /* _TtC14XSportsGraphQL21LiveEventCardFragment_h */
