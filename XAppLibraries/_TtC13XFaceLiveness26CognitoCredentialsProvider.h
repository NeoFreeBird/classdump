//
#ifndef _TtC13XFaceLiveness26CognitoCredentialsProvider_h
#define _TtC13XFaceLiveness26CognitoCredentialsProvider_h
@import Foundation;

@class Builtin.DefaultActorStorage, XFaceLiveness.CognitoTemporaryCredentials ?, _$sSS, _$sSSSg, _TtCs12_SwiftObject;

@interface XFaceLiveness.CognitoCredentialsProvider : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.String identityPoolId;
    Swift.String region;
    XFaceLiveness.CognitoTemporaryCredentials ? cachedCredentials;
    Swift.String? cachedIdentityId;
}

@end

#endif /* _TtC13XFaceLiveness26CognitoCredentialsProvider_h */
