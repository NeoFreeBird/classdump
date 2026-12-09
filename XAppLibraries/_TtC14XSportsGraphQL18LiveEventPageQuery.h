//
#ifndef _TtC14XSportsGraphQL18LiveEventPageQuery_h
#define _TtC14XSportsGraphQL18LiveEventPageQuery_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSS, _$sSSSg, _$sSbSg, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XSportsGraphQL.LiveEventPageQuery : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    Swift.String verticalSlug;
    nominal type descriptor for GraphQLScalars.NumericString eventRestId;
    Swift.String? mode;
    nominal type descriptor for GraphQLScalars.NumericString ? sinceSequence;
    Swift.String? knownStateVersion;
    Swift.String? knownModulesVersion;
    Swift.String? knownTabsVersion;
    Swift.String? locale;
    nominal type descriptor for GraphQLScalars.NumericString ? beforeSequence;
    Swift.String? beforeSortKey;
    Swift.Bool? includeEmptyReason;
}

@end

#endif /* _TtC14XSportsGraphQL18LiveEventPageQuery_h */
