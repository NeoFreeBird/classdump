//
#ifndef _TtC19XVideoEditorGraphQL14AudioFeedQuery_h
#define _TtC19XVideoEditorGraphQL14AudioFeedQuery_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13AudioFeedKindOMn, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSSSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XVideoEditorGraphQL.AudioFeedQuery : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    nominal type descriptor for GraphQLScalars.AudioFeedKind feed;
    nominal type descriptor for Swift.Int32 ? limit;
    Swift.String? cursor;
}

@end

#endif /* _TtC19XVideoEditorGraphQL14AudioFeedQuery_h */
