//
#ifndef _TtC14XSportsGraphQL22SportsHubEventFragment_h
#define _TtC14XSportsGraphQL22SportsHubEventFragment_h
@import Foundation;

@class XSportsGraphQL.SportsHubEventFragment.Branding, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars19SportsHubEventPhaseOMn, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> XSportsGraphQL.SportsHubEventCardFragment, _$sSa -> XSportsGraphQL.SportsHubEventFragment.Tabs, _TtCs12_SwiftObject;

@interface XSportsGraphQL.SportsHubEventFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSportsGraphQL.SportsHubEventFragment.Branding branding;
    Swift.String default_tab_key;
    nominal type descriptor for GraphQLScalars.NumericString ends_at_ms;
    nominal type descriptor for GraphQLScalars.NumericString event_rest_id;
    Swift.Array -> XSportsGraphQL.SportsHubEventCardFragment featured;
    Swift.String league;
    Swift.String name;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.SportsHubEventPhase phase;
    nominal type descriptor for GraphQLScalars.NumericString refresh_interval_ms;
    Swift.String? short_name;
    nominal type descriptor for GraphQLScalars.NumericString starts_at_ms;
    Swift.Array -> XSportsGraphQL.SportsHubEventFragment.Tabs tabs;
    Swift.String takeover_key;
}

@end

#endif /* _TtC14XSportsGraphQL22SportsHubEventFragment_h */
