//
#ifndef _TtCCC11CallGraphQL30XChatJoinCallOperationResponse13XchatJoinCall4Call_h
#define _TtCCC11CallGraphQL30XChatJoinCallOperationResponse13XchatJoinCall4Call_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> CallGraphQL.XChatJoinCallOperationResponse.XchatJoinCall.Call.Participants, _TtCs12_SwiftObject;

@interface CallGraphQL.XChatJoinCallOperationResponse.XchatJoinCall.Call : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool audio_only;
    Swift.String call_id;
    Swift.String? conversation_id;
    nominal type descriptor for GraphQLScalars.NumericString created_at_ms;
    nominal type descriptor for GraphQLScalars.NumericString host_user_id;
    Swift.Bool p2p;
    Swift.Array -> CallGraphQL.XChatJoinCallOperationResponse.XchatJoinCall.Call.Participants participants;
}

@end

#endif /* _TtCCC11CallGraphQL30XChatJoinCallOperationResponse13XchatJoinCall4Call_h */
