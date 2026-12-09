//
#ifndef _TtC11ChatGraphQL20SetChatThemeMutation_h
#define _TtC11ChatGraphQL20SetChatThemeMutation_h
@import Foundation;

@class Swift.Bool, _$s13GraphQLModels26XChatChatThemeVariantInputVMn ?, _$s8TFSModel16PendingStateNodeMp ?, _$sSDyS2SGSg, _$sSS, _$sSSSg, _$sSa -> _$s13GraphQLModels20ActionSignatureInputVMn ?, _TtCs12_SwiftObject, __C.TNLHTTPMethod;

@interface ChatGraphQL.SetChatThemeMutation : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for TFSModel.PendingStateNode ? pendingStateNode;
    [Swift.String : Swift.String]? additionalHeaderFields;
    Swift.Bool attestRequestPayload;
    __C.TNLHTTPMethod graphQLHTTPMethod;
    Swift.String conversationId;
    Swift.String? themeId;
    nominal type descriptor for GraphQLModels.XChatChatThemeVariantInput ? light;
    nominal type descriptor for GraphQLModels.XChatChatThemeVariantInput ? dark;
    Swift.Array -> nominal type descriptor for GraphQLModels.ActionSignatureInput ? actionSignatures;
}

@end

#endif /* _TtC11ChatGraphQL20SetChatThemeMutation_h */
