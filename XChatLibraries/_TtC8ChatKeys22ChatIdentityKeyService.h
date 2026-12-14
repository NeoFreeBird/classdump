//
#ifndef _TtC8ChatKeys22ChatIdentityKeyService_h
#define _TtC8ChatKeys22ChatIdentityKeyService_h
@import Foundation;

@class Builtin.DefaultActorStorage, ChatCrypto.ChatKeyMaterialStore, ChatKeys.ChatCryptoPolicy, ChatKeys.ChatKeychainKeypairImportStream, ChatKeys.ChatKeypairVersionIndex, ChatKeys.ChatLocalCheckRetryStream, ChatKeys.ChatRegistrationPIN pin_ScT ChatKeys.ChatRegistrationResult _$ss5ErrorMp _$sG4tasktSg ->, ChatKeys.ChatSuspendedUserIndex, ChatSyncState.ChatActionStream, ChatSyncState.ChatSessionScribing, ChatTransport.ChatGraphQLClient, Swift.Bool, _$sSS, _$sScS -> ChatKeys.ChatKeypairCheck, _$sScS12ContinuationVMn ChatKeys.ChatKeypairCheck _$s_ ->, _$sScS12ContinuationVMn _$sSS_, _$sScS12ContinuationVMn _$sySh -> _$ss5Int64VMn _$sG_, _$sScSySSG, _$sScSySh -> _$ss5Int64VMn, _$sSh -> _$ss5Int64VMn, _$sSh -> _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface ChatKeys.ChatIdentityKeyService : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.AsyncStream -> ChatKeys.ChatKeypairCheck localChecks;
    Swift.AsyncStream empty-list Swift.Set -> nominal type descriptor for Swift.Int64 recoveredVersions;
    Swift.AsyncStream<Swift.String> lostPublicKeys;
    Swift.String userID;
    ChatTransport.ChatGraphQLClient graphQLClient;
    ChatCrypto.ChatKeyMaterialStore keyMaterialStore;
    ChatKeys.ChatKeypairVersionIndex versionIndex;
    ChatKeys.ChatCryptoPolicy policy;
    ChatSyncState.ChatSessionScribing scriber;
    ChatKeys.ChatKeychainKeypairImportStream keychainKeypairImportStream;
    ChatKeys.ChatLocalCheckRetryStream localCheckRetryStream;
    ChatKeys.ChatSuspendedUserIndex suspendedUserIndex;
    ChatSyncState.ChatActionStream actionStream;
    nominal type descriptor for Swift.AsyncStream.Continuation ChatKeys.ChatKeypairCheck  first-element-marker  -> localChecksContinuation;
    nominal type descriptor for Swift.AsyncStream.Continuation  empty-list Swift.Set -> nominal type descriptor for Swift.Int64 _$sG_ recoveredVersionsContinuation;
    nominal type descriptor for Swift.AsyncStream.Continuation Swift.String first-element-marker  lostPublicKeysContinuation;
    Swift.Set -> nominal type descriptor for Swift.Int64 privateKeyVersionsAwaitingKeychainImport;
    ChatKeys.ChatRegistrationPIN pin_ScT ChatKeys.ChatRegistrationResult protocol descriptor for Swift.Error _$sG4tasktSg -> inFlightRegistration;
    Swift.Bool hasPresentedBackendUnavailableCheck;
    Swift.Set -> nominal type descriptor for Swift.Int64 ? loggedLocalKeypairVersions;
}

@end

#endif /* _TtC8ChatKeys22ChatIdentityKeyService_h */
