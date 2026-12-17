//
#ifndef Subsystem_ios_iosArm64_mainKeyFactory_Protocol_h
#define Subsystem_ios_iosArm64_mainKeyFactory_Protocol_h
@import Foundation;

@protocol Subsystem_ios_iosArm64_mainKeyFactory

@required

/* required instance methods */
- (void)computePqSharedSecretReceiverPqPrivateKey:(id)key ciphertext:(id)ciphertext completionHandler:(id /* block */)handler;
- (void)computePqSharedSecretReceiverPqPrivateKey:(id)key ciphertext:(id)ciphertext completionHandler:(id /* block */)handler;
- (void)computePqSharedSecretSenderPqPublicKey:(id)key completionHandler:(id /* block */)handler;
- (void)computePqSharedSecretSenderPqPublicKey:(id)key completionHandler:(id /* block */)handler;
- (void)computeSharedSecretPublicKey:(id)key privateKey:(id)key completionHandler:(id /* block */)handler;
- (void)computeSharedSecretPublicKey:(id)key privateKey:(id)key completionHandler:(id /* block */)handler;
- (void)decryptBytesWithPrivateKeyKeyPair:(id)pair pqKeyPair:(id)pair bytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)decryptBytesWithPrivateKeyKeyPair:(id)pair pqKeyPair:(id)pair bytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)decryptWithPrivateKeyKeyPair:(id)pair pqKeyPair:(id)pair bytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)decryptWithPrivateKeyKeyPair:(id)pair pqKeyPair:(id)pair bytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)encryptBytesWithPublicKeyPublicKey:(id)key pqPublicKey:(id)key bytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)encryptBytesWithPublicKeyPublicKey:(id)key pqPublicKey:(id)key bytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)encryptWithPublicKeyPublicKey:(id)key pqPublicKey:(id)key convKey:(id)key completionHandler:(id /* block */)handler;
- (void)encryptWithPublicKeyPublicKey:(id)key pqPublicKey:(id)key convKey:(id)key completionHandler:(id /* block */)handler;
- (void)generateConversationKeyWithCompletionHandler:(id /* block */)handler;
- (void)generateConversationKeyWithCompletionHandler:(id /* block */)handler;
- (void)generateHybridKeyPairWithCompletionHandler:(id /* block */)handler;
- (void)generateHybridKeyPairWithCompletionHandler:(id /* block */)handler;
- (void)generateKeyPairPurpose:(id)purpose completionHandler:(id /* block */)handler;
- (void)generateKeyPairPurpose:(id)purpose completionHandler:(id /* block */)handler;
- (void)getKeyPairFromPrivateKeyBytesPrivateKeyBytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)getKeyPairFromPrivateKeyBytesPrivateKeyBytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)getPqKeyPairFromSeedSeed:(id)seed completionHandler:(id /* block */)handler;
- (void)getPqKeyPairFromSeedSeed:(id)seed completionHandler:(id /* block */)handler;
- (void)getValidPrivateKeyBytesFromRandomBytesSeed:(id)seed completionHandler:(id /* block */)handler;
- (void)getValidPrivateKeyBytesFromRandomBytesSeed:(id)seed completionHandler:(id /* block */)handler;
- (void)isSignatureValidPublicKey:(id)key signature:(id)signature payload:(id)payload completionHandler:(id /* block */)handler;
- (void)isSignatureValidPublicKey:(id)key signature:(id)signature payload:(id)payload completionHandler:(id /* block */)handler;
- (void)reconstructConversationKeyFromBytesBytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)reconstructConversationKeyFromBytesBytes:(id)bytes completionHandler:(id /* block */)handler;
- (void)reconstructPrivateKeyFromBytesPrivateKeyBytes:(id)bytes publicKeyBytes:(id)bytes purpose:(id)purpose completionHandler:(id /* block */)handler;
- (void)reconstructPrivateKeyFromBytesPrivateKeyBytes:(id)bytes publicKeyBytes:(id)bytes purpose:(id)purpose completionHandler:(id /* block */)handler;
- (void)reconstructPublicKeyFromBytesBytes:(id)bytes purpose:(id)purpose completionHandler:(id /* block */)handler;
- (void)reconstructPublicKeyFromBytesBytes:(id)bytes purpose:(id)purpose completionHandler:(id /* block */)handler;
- (void)signWithPrivateKeyPrivateKey:(id)key payload:(id)payload completionHandler:(id /* block */)handler;
- (void)signWithPrivateKeyPrivateKey:(id)key payload:(id)payload completionHandler:(id /* block */)handler;

@optional

@end

#endif /* Subsystem_ios_iosArm64_mainKeyFactory_Protocol_h */
