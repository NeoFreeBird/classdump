//
#ifndef _TtC8XJetfuel17JetXPublicKeyAuth_h
#define _TtC8XJetfuel17JetXPublicKeyAuth_h
@import Foundation;

@class Swift.Bool, XJetfuel.JetXPublicKeyAuth.Delegate ?, _$sSa -> XJetfuel.JetXPublicKeyAuth.Method, _$sSa -> XJetfuel.WebAuthnOptions.Credential, _$sSo25ASAuthorizationControllerCSg, _TtCs12_SwiftObject;

@interface XJetfuel.JetXPublicKeyAuth : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XJetfuel.JetXPublicKeyAuth.Method methods;
    Swift.Array -> XJetfuel.WebAuthnOptions.Credential allowCredentials;
    Swift.Bool preferImmediatelyAvailableCredentials;
    XJetfuel.JetXPublicKeyAuth.Delegate ? currentDelegate;
    __C.ASAuthorizationController? currentController;
}

@end

#endif /* _TtC8XJetfuel17JetXPublicKeyAuth_h */
