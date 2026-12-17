//
#ifndef _TtC8MoneyAPI16MoneyAuthSession_h
#define _TtC8MoneyAPI16MoneyAuthSession_h
@import Foundation;

@class Builtin.DefaultActorStorage, MoneyAPI.MoneyAuthSession ?, MoneyAPI.MoneyAuthSession.Renewal ?, MoneyAPI.MoneyChallengeRunner, MoneyAPI.MoneyClientConfigLoader, MoneyAPI.MoneyClock, MoneyAPI.MoneyCustomerStore, MoneyAPI.MoneyDeviceRisk, MoneyAPI.MoneyLogging, MoneyAPI.MoneyRequestSender, MoneyAPI.MoneyRiskMonitoring, MoneyAPI.MoneySession ?, MoneyAPI.MoneyTracing, MoneyAPI.MoneyUserAttestation ?, MoneyAPI.MoneyXAuth, Swift.Bool, _$s10Foundation4UUIDVMn ?, _$s2os21OSAllocatedUnfairLockVMn _$sSi, _$sSDySS MoneyAPI.MoneyAuthSession.ChallengeUnderWay, _$sSSSg, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _TtCs12_SwiftObject;

@interface MoneyAPI.MoneyAuthSession : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    MoneyAPI.MoneyRequestSender sender;
    MoneyAPI.MoneyClientConfigLoader clientConfig;
    MoneyAPI.MoneyUserAttestation ? attestation;
    MoneyAPI.MoneyRiskMonitoring riskMonitoring;
    MoneyAPI.MoneyDeviceRisk deviceRisk;
    MoneyAPI.MoneyXAuth xAuth;
    MoneyAPI.MoneyClock clock;
    MoneyAPI.MoneyCustomerStore customerStore;
    MoneyAPI.MoneyChallengeRunner challenges;
    MoneyAPI.MoneyLogging logger;
    MoneyAPI.MoneyTracing tracing;
    Swift.String? businessEntityID;
    MoneyAPI.MoneyAuthSession ? personalToStartFrom;
    MoneyAPI.MoneySession ? session;
    Swift.String? rejectedToken;
    Swift.String? lastCustomerID;
    nominal type descriptor for Foundation.UUID ? sessionWhoseChallengeRequestWasRejected;
    MoneyAPI.MoneyAuthSession.Renewal ? renewal;
    Swift.Dictionary empty-list Swift.String MoneyAPI.MoneyAuthSession.ChallengeUnderWay challengesUnderWay;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? lastChallenge;
    Swift.Bool hasCustomerDeclinedAChallenge;
    Swift.String? challengeTheHostClosed;
    Swift.Bool hasSessionChallengeAskedTheCustomer;
    nominal type descriptor for os.OSAllocatedUnfairLock Swift.Int sceneWaits;
    Swift.Int challengeRuns;
}

@end

#endif /* _TtC8MoneyAPI16MoneyAuthSession_h */
