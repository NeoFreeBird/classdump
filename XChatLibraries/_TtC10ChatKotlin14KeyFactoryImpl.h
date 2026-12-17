//
#ifndef _TtC10ChatKotlin14KeyFactoryImpl_h
#define _TtC10ChatKotlin14KeyFactoryImpl_h
@import Foundation;

#include "Subsystem_ios_iosArm64_mainNonSuspendingKeyFactory-Protocol.h"

@class _$sSo014Subsystem_ios_B30Arm64_mainXChatFeatureSwitches_p, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p, _TtCs12_SwiftObject;

@interface ChatKotlin.KeyFactoryImpl : Swift._SwiftObject <Subsystem_ios_iosArm64_mainNonSuspendingKeyFactory> { // (Swift)
    /* instance variables */
    __C.Subsystem_ios_iosArm64_mainXChatFeatureSwitches featureSwitches;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
}

/* instance methods */
- (id)computeSharedSecretPublicKey:(id)key privateKey:(id)key;
- (id)computePqSharedSecretSenderPqPublicKey:(id)key;
- (id)computePqSharedSecretReceiverPqPrivateKey:(id)key ciphertext:(id)ciphertext;
- (id)generateKeyPairPurpose:(id)purpose;
- (id)generateHybridKeyPair;
- (id)getPqKeyPairFromSeedSeed:(id)seed;
- (id)generateConversationKey;
- (id)getKeyPairFromPrivateKeyBytesPrivateKeyBytes:(id)bytes;
- (id)getValidPrivateKeyBytesFromRandomBytesSeed:(id)seed;
- (id)encryptBytesWithPublicKeyPublicKey:(id)key pqPublicKey:(id)key bytes:(id)bytes;
- (id)decryptBytesWithPrivateKeyKeyPair:(id)pair pqKeyPair:(id)pair bytes:(id)bytes;
- (id)reconstructConversationKeyFromBytesBytes:(id)bytes;
- (id)reconstructPublicKeyFromBytesBytes:(id)bytes purpose:(id)purpose;
- (id)reconstructPrivateKeyFromBytesPrivateKeyBytes:(id)bytes publicKeyBytes:(id)bytes purpose:(id)purpose;
- (_Bool)isSignatureValidPublicKey:(id)key signature:(id)signature payload:(id)payload;
- (id)signWithPrivateKeyPrivateKey:(id)key payload:(id)payload;

@end

#endif /* _TtC10ChatKotlin14KeyFactoryImpl_h */
