//
#ifndef Subsystem_ios_iosArm64_mainXChatNumberRepo_Protocol_h
#define Subsystem_ios_iosArm64_mainXChatNumberRepo_Protocol_h
@import Foundation;

@protocol Subsystem_ios_iosArm64_mainXChatNumberRepo

@required

/* required instance methods */
- (id)buildShareUrlScreenName:(id)name number:(id)number;
- (id)buildShareUrlScreenName:(id)name number:(id)number;
- (id)cachedNumberCopyForUser:(id)user;
- (id)cachedNumberCopyForUser:(id)user;
- (void)clearNumberCopyForUser:(id)user completionHandler:(id /* block */)handler;
- (void)clearNumberCopyForUser:(id)user completionHandler:(id /* block */)handler;
- (id)fetchAndObserveMyNumber;
- (id)fetchAndObserveNumberCopyForUser:(id)user;
- (id)fetchAndObserveNumberCopyForUser:(id)user;
- (void)fetchMyNumberWithCompletionHandler:(id /* block */)handler;
- (void)fetchMyNumberWithCompletionHandler:(id /* block */)handler;
- (void)fetchNumberCopyForUser:(id)user forceRefresh:(_Bool)refresh completionHandler:(id /* block */)handler;
- (void)fetchNumberCopyForUser:(id)user forceRefresh:(_Bool)refresh completionHandler:(id /* block */)handler;
- (void)fetchNumberHolderNumber:(id)number completionHandler:(id /* block */)handler;
- (void)fetchNumberHolderNumber:(id)number completionHandler:(id /* block */)handler;
- (void)getCachedNumberCopyForUser:(id)user completionHandler:(id /* block */)handler;
- (void)getCachedNumberCopyForUser:(id)user completionHandler:(id /* block */)handler;
- (void)getCachedNumberHolderNumber:(id)number completionHandler:(id /* block */)handler;
- (void)getCachedNumberHolderNumber:(id)number completionHandler:(id /* block */)handler;
- (void)markNumberIntroSeen;
- (id)observeIntroRequested;
- (id)observeNumberIntroSeen;
- (void)rotateMyNumberWithCompletionHandler:(id /* block */)handler;
- (void)rotateMyNumberWithCompletionHandler:(id /* block */)handler;
- (void)saveNumberCopyForUser:(id)user number:(id)number completionHandler:(id /* block */)handler;
- (void)saveNumberCopyForUser:(id)user number:(id)number completionHandler:(id /* block */)handler;
- (void)scribeContactNumberCopiedForUser:(id)user;
- (void)scribeContactNumberCopiedForUser:(id)user;
- (void)scribeHelpOpened;
- (void)scribeNewDmNumberRowClicked;
- (void)scribeNumberCopied;
- (void)scribeNumberShared;
- (void)scribeTrayDismissed;
- (void)scribeTrayOpened;
- (void)updateMyNumberNumber:(id)number completionHandler:(id /* block */)handler;
- (void)updateMyNumberNumber:(id)number completionHandler:(id /* block */)handler;
- (void)verifyNumberForUser:(id)user number:(id)number completionHandler:(id /* block */)handler;
- (void)verifyNumberForUser:(id)user number:(id)number completionHandler:(id /* block */)handler;
- (void)verifyNumberHolderNumber:(id)number completionHandler:(id /* block */)handler;
- (void)verifyNumberHolderNumber:(id)number completionHandler:(id /* block */)handler;

@optional

@end

#endif /* Subsystem_ios_iosArm64_mainXChatNumberRepo_Protocol_h */
