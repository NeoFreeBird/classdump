//
#ifndef _TtC9ChatEmail18EmailSignInSession_h
#define _TtC9ChatEmail18EmailSignInSession_h
@import Foundation;

#include "ASWebAuthenticationPresentationContextProviding-Protocol.h"

@class ChatEmail.EmailOAuthCallback _$scSg ->, NSObject, _$s10Foundation4UUIDVMn ?, _$sSo26ASWebAuthenticationSessionCSg, _$sSo8UIWindowCSgXw;

@interface ChatEmail.EmailSignInSession : NSObject <ASWebAuthenticationPresentationContextProviding> { // (Swift)
    /* instance variables */
    weak __C.UIWindow? anchor;
    ChatEmail.EmailOAuthCallback _$scSg -> completion;
    __C.ASWebAuthenticationSession? session;
    nominal type descriptor for Foundation.UUID ? token;
}

/* instance methods */
- (id)presentationAnchorForWebAuthenticationSession:(id)session;
- (id)init;

@end

#endif /* _TtC9ChatEmail18EmailSignInSession_h */
