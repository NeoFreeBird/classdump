//
#ifndef _TtCCC11CallGraphQL33XChatCallHistoryOperationResponse16XchatCallHistory5Calls_h
#define _TtCCC11CallGraphQL33XChatCallHistoryOperationResponse16XchatCallHistory5Calls_h
@import Foundation;

@class CallGraphQL.XChatCallHistoryOperationResponse.XchatCallHistory.Calls.Caller ?, Swift.Bool, _$s13GraphQLModels11EnumerationOMn _$s14GraphQLScalars16XChatCallOutcomeOMn, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSSSg, _$sSa -> CallGraphQL.XChatCallHistoryOperationResponse.XchatCallHistory.Calls.Participants, _TtCs12_SwiftObject;

@interface CallGraphQL.XChatCallHistoryOperationResponse.XchatCallHistory.Calls : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool audio_only;
    Swift.String call_id;
    CallGraphQL.XChatCallHistoryOperationResponse.XchatCallHistory.Calls.Caller ? caller;
    Swift.String? conversation_id;
    nominal type descriptor for GraphQLScalars.NumericString ended_at_ms;
    Swift.Array -> CallGraphQL.XChatCallHistoryOperationResponse.XchatCallHistory.Calls.Participants participants;
    nominal type descriptor for GraphQLScalars.NumericString started_at_ms;
    nominal type descriptor for GraphQLModels.Enumeration nominal type descriptor for GraphQLScalars.XChatCallOutcome viewer_outcome;
}

@end

#endif /* _TtCCC11CallGraphQL33XChatCallHistoryOperationResponse16XchatCallHistory5Calls_h */
