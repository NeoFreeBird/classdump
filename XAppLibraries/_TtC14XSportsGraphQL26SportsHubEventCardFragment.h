//
#ifndef _TtC14XSportsGraphQL26SportsHubEventCardFragment_h
#define _TtC14XSportsGraphQL26SportsHubEventCardFragment_h
@import Foundation;

@class XSportsGraphQL.SportsHubEventCardFragment.WatchLink ?, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars18SportsHubGameStateOMn, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SportsHubCompetitorFragment, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsHubEventCardFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XSportsGraphQL.SportsHubCompetitorFragment competitors;
    nominal type descriptor for GraphQLScalars.NumericString event_rest_id;
    Swift.String league;
    Swift.String? logo_dark_url;
    Swift.String? logo_light_url;
    nominal type descriptor for GraphQLScalars.NumericString starts_at_ms;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.SportsHubGameState state;
    Swift.String? status_text;
    Swift.String? title;
    Swift.String url;
    XSportsGraphQL.SportsHubEventCardFragment.WatchLink ? watch_link;
}

@end

#endif /* _TtC14XSportsGraphQL26SportsHubEventCardFragment_h */
