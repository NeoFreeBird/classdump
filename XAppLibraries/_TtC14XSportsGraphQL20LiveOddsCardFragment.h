//
#ifndef _TtC14XSportsGraphQL20LiveOddsCardFragment_h
#define _TtC14XSportsGraphQL20LiveOddsCardFragment_h
@import Foundation;

@class XSportsGraphQL.LiveOddsCardFragment.ProviderColors ?, XSportsGraphQL.LiveOddsCardFragment.ProviderLogo ?, XSportsGraphQL.LiveOddsLineFragment ?, XSportsGraphQL.LiveOddsSideFragment, _$s14GraphQLScalars13NumericStringVMn ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XSportsGraphQL.LiveOddsCardFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for GraphQLScalars.NumericString ? asOfMs;
    XSportsGraphQL.LiveOddsLineFragment ? draw;
    Swift.String? eventUrl;
    Swift.String? gamblingDisclaimer;
    Swift.String? headerText;
    XSportsGraphQL.LiveOddsSideFragment leading;
    Swift.String provider;
    XSportsGraphQL.LiveOddsCardFragment.ProviderColors ? providerColors;
    XSportsGraphQL.LiveOddsCardFragment.ProviderLogo ? providerLogo;
    Swift.String? providerName;
    XSportsGraphQL.LiveOddsSideFragment trailing;
    Swift.String? url;
}

@end

#endif /* _TtC14XSportsGraphQL20LiveOddsCardFragment_h */
