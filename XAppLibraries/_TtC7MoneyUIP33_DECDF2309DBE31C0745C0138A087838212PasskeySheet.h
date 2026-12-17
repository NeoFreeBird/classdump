//
#ifndef _TtC7MoneyUIP33_DECDF2309DBE31C0745C0138A087838212PasskeySheet_h
#define _TtC7MoneyUIP33_DECDF2309DBE31C0745C0138A087838212PasskeySheet_h
@import Foundation;

#include "ASAuthorizationControllerDelegate-Protocol.h"
#include "ASAuthorizationControllerPresentationContextProviding-Protocol.h"

@class NSObject;

@interface MoneyUI.(PasskeySheet in _DECDF2309DBE31C0745C0138A0878382) : NSObject <ASAuthorizationControllerDelegate, ASAuthorizationControllerPresentationContextProviding> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 continuation;
    @40@0:8:16@24@32 controller;
    @40@0:8:16@24@32 selfUntilAnswered;
    @40@0:8:16@24@32 wasCancelled;
}

/* instance methods */
- (void)authorizationController:(id)controller didCompleteWithAuthorization:(id)authorization;
- (void)authorizationController:(id)controller didCompleteWithError:(id)error;
- (id)presentationAnchorForAuthorizationController:(id)controller;
- (id)init;

@end

#endif /* _TtC7MoneyUIP33_DECDF2309DBE31C0745C0138A087838212PasskeySheet_h */
