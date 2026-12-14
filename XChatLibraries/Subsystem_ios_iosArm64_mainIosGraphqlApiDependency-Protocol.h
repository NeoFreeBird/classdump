//
#ifndef Subsystem_ios_iosArm64_mainIosGraphqlApiDependency_Protocol_h
#define Subsystem_ios_iosArm64_mainIosGraphqlApiDependency_Protocol_h
@import Foundation;

#include "Subsystem_ios_iosArm64_mainApiAppConfig-Protocol.h"
#include "Subsystem_ios_iosArm64_mainDarwinChallengeHandler-Protocol.h"
#include "Subsystem_ios_iosArm64_mainGraphqlAttestationProvider-Protocol.h"
#include "Subsystem_ios_iosArm64_mainImplXchatGraphqlFeatureSwitches-Protocol.h"
#include "Subsystem_ios_iosArm64_mainMainMainGraphqlFeatureSwitches-Protocol.h"
#include "Subsystem_ios_iosArm64_mainPostdetailPostdetailGraphqlFeatureSwitches-Protocol.h"

@class NSArray, Subsystem_ios_iosArm64_mainUserUserIdentifier;
@protocol Subsystem_ios_iosArm64_mainAuthorizationErrorObserver;

@protocol Subsystem_ios_iosArm64_mainIosGraphqlApiDependency

@required

@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainApiAppConfig> appConfig;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainGraphqlAttestationProvider> attestationProvider;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainAuthorizationErrorObserver> authorizationErrorObserver;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainDarwinChallengeHandler> darwinChallengeHandler;
@property (nonatomic, readonly) NSArray *headerProviders;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainMainMainGraphqlFeatureSwitches> mainGraphqlFeatureSwitches;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserUserIdentifier *owner;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainPostdetailPostdetailGraphqlFeatureSwitches> postDetailGraphqlFeatureSwitches;
@property (nonatomic, readonly) id <Subsystem_ios_iosArm64_mainImplXchatGraphqlFeatureSwitches> xChatGraphqlFeatureSwitches;

@optional

@end

#endif /* Subsystem_ios_iosArm64_mainIosGraphqlApiDependency_Protocol_h */
