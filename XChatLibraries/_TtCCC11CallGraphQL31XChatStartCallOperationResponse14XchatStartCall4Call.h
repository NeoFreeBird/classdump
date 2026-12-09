//
#ifndef _TtCCC11CallGraphQL31XChatStartCallOperationResponse14XchatStartCall4Call_h
#define _TtCCC11CallGraphQL31XChatStartCallOperationResponse14XchatStartCall4Call_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> CallGraphQL.XChatStartCallOperationResponse.XchatStartCall.Call.Participants, _TtCs12_SwiftObject;

@interface CallGraphQL.XChatStartCallOperationResponse.XchatStartCall.Call : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool audio_only;
    Swift.String call_id;
    Swift.String? conversation_id;
    nominal type descriptor for GraphQLScalars.NumericString created_at_ms;
    nominal type descriptor for GraphQLScalars.NumericString host_user_id;
    Swift.Bool p2p;
    Swift.Array -> CallGraphQL.XChatStartCallOperationResponse.XchatStartCall.Call.Participants participants;
}

@end

#endif /* _TtCCC11CallGraphQL31XChatStartCallOperationResponse14XchatStartCall4Call_h */
