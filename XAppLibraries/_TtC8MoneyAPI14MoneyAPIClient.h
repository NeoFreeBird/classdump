//
#ifndef _TtC8MoneyAPI14MoneyAPIClient_h
#define _TtC8MoneyAPI14MoneyAPIClient_h
@import Foundation;

@class MoneyAPI.MoneyAuthSession, MoneyAPI.MoneyClientConfigLoader, MoneyAPI.MoneyGraphQLCalls, MoneyAPI.MoneyLogging, MoneyAPI.MoneyRequestSender, MoneyAPI.MoneyTracing, _TtCs12_SwiftObject;

@interface MoneyAPI.MoneyAPIClient : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyAPI.MoneyRequestSender sender;
    MoneyAPI.MoneyClientConfigLoader clientConfig;
    MoneyAPI.MoneyGraphQLCalls graphQLCalls;
    MoneyAPI.MoneyAuthSession authSession;
    MoneyAPI.MoneyLogging logger;
    MoneyAPI.MoneyTracing tracing;
}

@end

#endif /* _TtC8MoneyAPI14MoneyAPIClient_h */
