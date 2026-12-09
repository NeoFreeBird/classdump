//
#ifndef _TtC14XSportsGraphQL20LiveOddsCardFragment_h
#define _TtC14XSportsGraphQL20LiveOddsCardFragment_h
@import Foundation;

@class XSportsGraphQL.LiveOddsCardFragment.ProviderColors ?, XSportsGraphQL.LiveOddsCardFragment.ProviderLogo ?, XSportsGraphQL.LiveOddsLineFragment ?, XSportsGraphQL.LiveOddsSideFragment, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveOddsCardFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? as_of_ms;
    XSportsGraphQL.LiveOddsLineFragment ? draw;
    Swift.String? event_url;
    Swift.String? gambling_disclaimer;
    Swift.String? header_text;
    XSportsGraphQL.LiveOddsSideFragment leading;
    Swift.String provider;
    XSportsGraphQL.LiveOddsCardFragment.ProviderColors ? provider_colors;
    XSportsGraphQL.LiveOddsCardFragment.ProviderLogo ? provider_logo;
    Swift.String? provider_name;
    XSportsGraphQL.LiveOddsSideFragment trailing;
    Swift.String? url;
}

@end

#endif /* _TtC14XSportsGraphQL20LiveOddsCardFragment_h */
