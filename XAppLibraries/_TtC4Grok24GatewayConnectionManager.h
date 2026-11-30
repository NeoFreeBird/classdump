//
#ifndef _TtC4Grok24GatewayConnectionManager_h
#define _TtC4Grok24GatewayConnectionManager_h
@import Foundation;

@class Grok.GatewayBackgroundParkCoordinator ?, Grok.GatewayClientToolCallHandling ? Grok.GatewayCredentials _$sScMYccSg, Grok.GatewayConnectionResumeMonitor ?, Grok.GatewayCredentials _$s_ -> Grok.Gateway.ServerEvent _$stcSg, Grok.GatewayCredentials _$s_S2S -> Grok.Gateway.ResponsePersistStatus _$stcSg, Grok.GatewayCredentials _$s_SitcSg ->, Grok.GatewayPendingCreateRegistry, _$s7Combine14AnyCancellableCMn ?, _$s7Combine19CurrentValueSubjectCMn Grok.GatewayCredentials ? _$ss5NeverOMn _$sGSgXw ->, _$sSDySS Grok.GatewayConnection, _TtCs12_SwiftObject;

@interface Grok.GatewayConnectionManager : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Grok.GatewayCredentials _$s_SitcSg -> authenticationFailureHandler;
    Grok.GatewayCredentials  first-element-marker  -> Grok.Gateway.ServerEvent _$stcSg conversationLiveEventHandler;
    Grok.GatewayCredentials  first-element-marker Swift.StringSwift.String -> Grok.Gateway.ResponsePersistStatus _$stcSg responsePersistedHandler;
    Grok.GatewayClientToolCallHandling ? Grok.GatewayCredentials _$sScMYccSg clientToolCallHandlerProvider;
    Swift.Dictionary empty-list Swift.String Grok.GatewayConnection connectionsByIdentity;
    Grok.GatewayPendingCreateRegistry pendingCreateRegistry;
    nominal type descriptor for Combine.AnyCancellable ? credentialsCancellable;
    nominal type descriptor for Combine.CurrentValueSubject Grok.GatewayCredentials ? nominal type descriptor for Swift.Never _$sGSgXw -> observedCredentials;
    Grok.GatewayConnectionResumeMonitor ? resumeMonitor;
    Grok.GatewayBackgroundParkCoordinator ? backgroundPark;
}

@end

#endif /* _TtC4Grok24GatewayConnectionManager_h */
