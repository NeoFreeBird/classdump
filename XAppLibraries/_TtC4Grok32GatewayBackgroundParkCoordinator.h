//
#ifndef _TtC4Grok32GatewayBackgroundParkCoordinator_h
#define _TtC4Grok32GatewayBackgroundParkCoordinator_h
@import Foundation;

@class Grok.GatewayBackgroundActivityProviding, Grok.GatewayBackgroundParkCoordinator.BackgroundSession ?, Swift.Bool, _$sSa -> Grok.GatewayBackgroundParking _$sGyScMYcc, _$sScTyyt _$ss5NeverOMn ?, _$sSd, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface Grok.GatewayBackgroundParkCoordinator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool isEnabled;
    Grok.GatewayBackgroundActivityProviding activity;
    Swift.Array -> Grok.GatewayBackgroundParking _$sGyScMYcc connections;
    Swift.Double holdPollSeconds;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    Grok.GatewayBackgroundParkCoordinator.BackgroundSession ? backgroundSession;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? resumeTask;
}

@end

#endif /* _TtC4Grok32GatewayBackgroundParkCoordinator_h */
