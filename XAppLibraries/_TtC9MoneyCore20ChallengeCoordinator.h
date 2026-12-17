//
#ifndef _TtC9MoneyCore20ChallengeCoordinator_h
#define _TtC9MoneyCore20ChallengeCoordinator_h
@import Foundation;

@class MoneyAPI.MoneyClock, MoneyAPI.MoneyDeviceKey, MoneyAPI.MoneyLogging, MoneyAPI.MoneyPasskey, MoneyAPI.MoneyServerEnvironment, MoneyCore.ChallengeCoordinator.OpenPrompt ?, _$sSa -> MoneyCore.ChallengeCoordinator.OpenPrompt, _$sSa -> MoneyCore.ChallengeCoordinator.WeakScene, _$sShySSG, _$sSi, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface MoneyCore.ChallengeCoordinator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyAPI.MoneyDeviceKey deviceKey;
    MoneyAPI.MoneyPasskey passkey;
    Swift.Set<Swift.String> securityKeyTransports;
    MoneyAPI.MoneyLogging logger;
    MoneyAPI.MoneyClock clock;
    nominal type descriptor for Swift.Int64 userID;
    MoneyAPI.MoneyServerEnvironment environment;
    Swift.Array -> MoneyCore.ChallengeCoordinator.WeakScene scenes;
    MoneyCore.ChallengeCoordinator.OpenPrompt ? open;
    Swift.Array -> MoneyCore.ChallengeCoordinator.OpenPrompt covered;
    MoneyCore.ChallengeCoordinator.OpenPrompt ? setAside;
    Swift.Int identityFlowsOpen;
    Swift.Set<Swift.String> challengesTheHostClosed;
    Swift.Int asks;
}

@end

#endif /* _TtC9MoneyCore20ChallengeCoordinator_h */
