//
#ifndef _TtC19XVideoEditorGraphQL16SearchAudioQuery_h
#define _TtC19XVideoEditorGraphQL16SearchAudioQuery_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars9AudioKindOMn ?, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSS, _$sSSSg, _$ss5Int32VMn ?, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface XVideoEditorGraphQL.SearchAudioQuery : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    Swift.String query;
    nominal type descriptor for GraphQLScalars.AudioKind ? kind;
    nominal type descriptor for Swift.Int32 ? limit;
    Swift.String? cursor;
}

@end

#endif /* _TtC19XVideoEditorGraphQL16SearchAudioQuery_h */
