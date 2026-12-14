//
#ifndef _TtC9ChatEmail19EmailConnectService_h
#define _TtC9ChatEmail19EmailConnectService_h
@import Foundation;

#include "SFSafariViewControllerDelegate-Protocol.h"

@class ChatEmail.EmailConnectionState, ChatEmail.EmailConnectionStream, ChatEmail.EmailOAuthCallback ?, ChatEmail.EmailRefreshTriggerStream, ChatEmail.EmailRelayProviding, ChatEmail.EmailScribing, ChatEmail.EmailSignInSession ?, ChatUtilities.UnfairLock, NSObject, _$s10Foundation4UUIDVMn ?, _$s10Foundation4UUIDVMn connectID_ ChatEmail.EmailConnectionState statetSg, _$sScTyyt _$ss5NeverOMn ?, _$sSo16UIViewControllerCSgXw;

@interface ChatEmail.EmailConnectService : NSObject <SFSafariViewControllerDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailConnectionStream connectionStream;
    ChatUtilities.UnfairLock lock;
    ChatEmail.EmailRefreshTriggerStream refreshTriggerStream;
    ChatEmail.EmailRelayProviding relayProvider;
    ChatEmail.EmailScribing scriber;
    weak __C.UIViewController? browser;
    ChatEmail.EmailSignInSession ? $__lazy_storage_$_signInSession;
    weak __C.UIViewController? presenter;
    nominal type descriptor for Foundation.UUID ? connectID;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? connectTask;
    nominal type descriptor for Foundation.UUID connectID_ ChatEmail.EmailConnectionState statetSg finishedConnect;
    ChatEmail.EmailOAuthCallback ? pendingCallback;
    nominal type descriptor for Foundation.UUID ? signInConnectID;
    ChatEmail.EmailConnectionState stateBeforeConnect;
}

/* instance methods */
- (void)safariViewControllerDidFinish:(id)finish;
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC9ChatEmail19EmailConnectService_h */
