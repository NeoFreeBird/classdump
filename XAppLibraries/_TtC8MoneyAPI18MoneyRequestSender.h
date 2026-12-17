//
#ifndef _TtC8MoneyAPI18MoneyRequestSender_h
#define _TtC8MoneyAPI18MoneyRequestSender_h
@import Foundation;

@class MoneyAPI.MoneyClock, MoneyAPI.MoneyKnownDeviceToken, MoneyAPI.MoneyLogging, MoneyAPI.MoneyRouter, MoneyAPI.MoneyServerEnvironment, MoneyAPI.MoneyTransport, MoneyAPI.MoneyUserAttestation ?, _$s8TFSModel12ModelContextCMn, _$sSSSg, _TtCs12_SwiftObject;

@interface MoneyAPI.MoneyRequestSender : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyAPI.MoneyTransport transport;
    nominal type descriptor for TFSModel.ModelContext modelContext;
    MoneyAPI.MoneyServerEnvironment environment;
    Swift.String? userAgent;
    MoneyAPI.MoneyKnownDeviceToken knownDeviceToken;
    MoneyAPI.MoneyUserAttestation ? attestation;
    MoneyAPI.MoneyClock clock;
    MoneyAPI.MoneyLogging logger;
    MoneyAPI.MoneyRouter router;
}

@end

#endif /* _TtC8MoneyAPI18MoneyRequestSender_h */
