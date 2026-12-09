//
#ifndef _TtC8ChatSync27ChatPaymentReceiptValidator_h
#define _TtC8ChatSync27ChatPaymentReceiptValidator_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatSync.ChatSQLitePaymentReceiptJWKStore, ChatSyncState.ChatPaymentReceiptValidityStream, _$sSDySSSa -> ChatCrypto.ChatES512PublicJWK, _$sSDySSScTySa -> ChatCrypto.ChatES512PublicJWK ? _$ss5NeverOMn, _$sShySSG, _$sSo12NSURLSessionC, _TtCs12_SwiftObject;

@interface ChatSync.ChatPaymentReceiptValidator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    ChatSync.ChatSQLitePaymentReceiptJWKStore jwkStore;
    __C.NSURLSession jwksSession;
    ChatSyncState.ChatPaymentReceiptValidityStream validityStream;
    Swift.Dictionary empty-list Swift.StringSwift.Array -> ChatCrypto.ChatES512PublicJWK keysByIssuer;
    Swift.Set<Swift.String> refreshedIssuers;
    Swift.Dictionary empty-list Swift.StringSwift.Task empty-list Swift.Array -> ChatCrypto.ChatES512PublicJWK ? nominal type descriptor for Swift.Never keyLoads;
    Swift.Set<Swift.String> pendingTokens;
}

@end

#endif /* _TtC8ChatSync27ChatPaymentReceiptValidator_h */
