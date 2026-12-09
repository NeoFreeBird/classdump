//
#ifndef _TtC8XJetfuel15XJetfuelNetwork_h
#define _TtC8XJetfuel15XJetfuelNetwork_h
@import Foundation;

@class JetfuelSDK.Runtime ?, NSObject, XApiService.XApiUserAgentProvider, XUtilities.Atomic Swift.Bool, XUtilities.Atomic _$sySSYbcSg, _$sSD -> _$s10Foundation4UUIDVMn _$s10Foundation3URLVMn _$s_ -> XJetfuel.XJetfuelNetwork.RequestFailure _$stc, _$sSD -> _$s10Foundation4UUIDVMn _$s10Foundation3URLVMn _$s_SDyS2SGtc ->, _$sSDyS2SGSgyc, _$sSS, _$sSSSg, _$sSSSg _$s10Foundation10URLRequestVMn _$sYac, _$sSSSgyYac, _$sSbSSYac, _$sSo12NSURLSessionC, _$sSo6NSLockC, _$ss5Int64VMn ?;

@interface XJetfuel.XJetfuelNetwork : NSObject { // (Swift)
    /* instance variables */
    Swift.String? accountID;
    nominal type descriptor for Swift.Int64 ? userID;
    Swift.String version;
    () async -> Swift.String? secureHeaderProvider;
    Swift.String? nominal type descriptor for Foundation.URLRequest _$sYac authorizationProvider;
    () -> [Swift.String : Swift.String]? additionalHeadersProvider;
    XApiService.XApiUserAgentProvider userAgentProvider;
    XUtilities.Atomic (@Sendable (Swift.String) -> ())? _onEdgeProxyToken;
    __C.NSLock observersLock;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID nominal type descriptor for Foundation.URL _$s_SDyS2SGtc -> responseHeadersObservers;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID nominal type descriptor for Foundation.URL  first-element-marker  -> XJetfuel.XJetfuelNetwork.RequestFailure _$stc requestFailureObservers;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID nominal type descriptor for Foundation.URL function type (escaping) requestStartObservers;
    JetfuelSDK.Runtime ? runtime;
    __C.NSURLSession session;
    (Swift.String) async -> Swift.Bool credentialRetriever;
    XUtilities.Atomic Swift.Bool credentialsRetrieved;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC8XJetfuel15XJetfuelNetwork_h */
