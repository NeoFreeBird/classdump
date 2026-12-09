//
#ifndef _TtC11ChatGraphQL36AddEncryptedConversationKeysMutation_h
#define _TtC11ChatGraphQL36AddEncryptedConversationKeysMutation_h
@import Foundation;

@class Swift.Bool, _$s14GraphQLScalars13NumericStringVMn, _$s14GraphQLScalars13NumericStringVMn ?, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSS, _$sSSSg, _$sSa -> _$s13GraphQLModels20ActionSignatureInputVMn ?, _$sSa -> _$s13GraphQLModels27XChatApiPmkBundleEntryInputVMn ?, _$sSa -> _$s13GraphQLModels34ApiConversationParticipantKeyInputVMn, _$sSa -> _$s13GraphQLModels34ApiConversationParticipantKeyInputVMn ?, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface ChatGraphQL.AddEncryptedConversationKeysMutation : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    Swift.String conversationID;
    nominal type descriptor for GraphQLScalars.NumericString conversationKeyVersion;
    Swift.Array -> nominal type descriptor for GraphQLModels.ApiConversationParticipantKeyInput conversationParticipantKeys;
    Swift.Array -> nominal type descriptor for GraphQLModels.ApiConversationParticipantKeyInput ? thirdPartyAppConversationKeys;
    Swift.String? base64EncodedKeyRotation;
    Swift.Array -> nominal type descriptor for GraphQLModels.ActionSignatureInput ? actionSignatures;
    nominal type descriptor for GraphQLScalars.NumericString ? ttlMsec;
    Swift.Array -> nominal type descriptor for GraphQLModels.XChatApiPmkBundleEntryInput ? rotatedPmkBundle;
}

@end

#endif /* _TtC11ChatGraphQL36AddEncryptedConversationKeysMutation_h */
