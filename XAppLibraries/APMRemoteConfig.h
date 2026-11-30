//
#ifndef APMRemoteConfig_h
#define APMRemoteConfig_h
@import Foundation;

#include "APMDatabase.h"
#include "APMEClient.h"
#include "APMEExperimentObserverDelegate-Protocol.h"
#include "APMEManager.h"
#include "APMESDKPropertyProviderDelegate-Protocol.h"
#include "APMPBMeasurementConfig.h"
#include "APMPEventEditing.h"
#include "APMPersistedConfig.h"

@class GULMutableDictionary, NSArray, NSDictionary, NSMutableArray, NSMutableSet, NSNumberFormatter, NSObject, NSSet, NSString, NSURL;
@protocol OS_dispatch_queue;

@interface APMRemoteConfig : NSObject <APMEExperimentObserverDelegate, APMESDKPropertyProviderDelegate> {
    /* instance variables */
    _Bool _isDefaultInstance;
    NSString *_appID;
    APMDatabase *_database;
    APMPersistedConfig *_persistedConfig;
    GULMutableDictionary *_cachedValueByRemoteConfigKeys;
    GULMutableDictionary *_cachedEventConfigByEventName;
    NSNumberFormatter *_numberFormatter;
    APMPBMeasurementConfig *_remoteConfigProto;
    APMEClient *_experimentClient;
    APMEManager *_experimentManager;
    _Bool _hasNewSnapshot;
    GULMutableDictionary *_cachedExperimentFlags;
    NSMutableArray *_cachedDataControls;
    GULMutableDictionary *_cachedConsentDefaults;
    GULMutableDictionary *_cachedConsentDelegations;
    NSMutableSet *_cachedCorePlatformServices;
    GULMutableDictionary *_cachedRegionalDefaults;
}

@property (readonly, nonatomic) double lastRemoteConfigUpdateTimestamp;
@property (readonly, nonatomic) _Bool expired;
@property (readonly, nonatomic) long long version;
@property (readonly, nonatomic) NSString *uploadSubdomain;
@property (readonly, nonatomic) NSURL *uploadURL;
@property (readonly, nonatomic) _Bool SGTMUploadEnabled;
@property (readonly, nonatomic) NSURL *SGTMUploadURL;
@property (readonly, nonatomic) NSDictionary *SGTMUploadHTTPHeaders;
@property (readonly, nonatomic) NSArray *dataControls;
@property (readonly, nonatomic) double maxQueueTime;
@property (readonly, nonatomic) double databaseDeleteStaleBundlesInterval;
@property (readonly, nonatomic) NSArray *experimentIDs;
@property (readonly, nonatomic) double adIDCacheTime;
@property (readonly, nonatomic) _Bool gateIDFAOnATTMASEnabled;
@property (readonly, nonatomic) double monitoringSamplePeriod;
@property (readonly, nonatomic) _Bool networkBackgroundSessionEnabled;
@property (readonly, nonatomic) double networkTimeout;
@property (readonly, nonatomic) double sessionDefaultTimeoutInterval;
@property (readonly, nonatomic) double sessionEventUserEngagementInterval;
@property (readonly, nonatomic) _Bool efficientEngagementReportingEnabled;
@property (readonly, nonatomic) _Bool redundantEngagementRemovalEnabled;
@property (readonly, nonatomic) APMPEventEditing *eventEditing;
@property (readonly, nonatomic) int maxConversionsPerDay;
@property (readonly, nonatomic) int maxEventsPerDay;
@property (readonly, nonatomic) int maxPublicEventsPerDay;
@property (readonly, nonatomic) int maxErrorEventsPerDay;
@property (readonly, nonatomic) int maxTrackedCurrencies;
@property (readonly, nonatomic) int maxPublicUserProperties;
@property (readonly, nonatomic) int maxEventNameCardinality;
@property (readonly, nonatomic) int maxPublicEventParams;
@property (readonly, nonatomic) int maxEventsStored;
@property (readonly, nonatomic) int maxBundlesCreatedPerIteration;
@property (readonly, nonatomic) double uploadingBackoffInterval;
@property (readonly, nonatomic) double uploadingInterval;
@property (readonly, nonatomic) double uploadingInitialDelayInterval;
@property (readonly, nonatomic) long long uploadMaxBundlesLimit;
@property (readonly, nonatomic) long long uploadMaxEventsPerBundle;
@property (readonly, nonatomic) long long uploadMaxSizeLimitBytes;
@property (readonly, nonatomic) int uploadingRetryCount;
@property (readonly, nonatomic) double uploadingRetryInterval;
@property (readonly, nonatomic) int maxRealtimeEventCountPerDay;
@property (readonly, nonatomic) double uploadingDebugModeInterval;
@property (readonly, nonatomic) double uploadingRealTimeInterval;
@property (readonly, nonatomic) _Bool blocklistInternal;
@property (readonly, nonatomic) _Bool blocklistPublic;
@property (readonly, nonatomic) _Bool eventSamplingEnabled;
@property (readonly, nonatomic) int analyticsAccountTimeZoneOffsetMinutes;
@property (readonly, nonatomic) _Bool checksumEnabled;
@property (readonly, nonatomic) _Bool appInBackgroundParameterEnabled;
@property (readonly, nonatomic) int maxItemScopedCustomParameters;
@property (readonly, nonatomic) int maxPublicEventParameterValueLength;
@property (readonly, nonatomic) int maxInternalEventParameterValueLength;
@property (readonly, nonatomic) int maxRealtimeDCUEventCountPerDay;
@property (readonly, nonatomic) int maxPSMStartCount;
@property (readonly, nonatomic) int maxPSMRetryCount;
@property (readonly, nonatomic) double PSMRetryInterval;
@property (readonly, nonatomic) int hashPrefixBitLengthEmail;
@property (readonly, nonatomic) int hashPrefixBitLengthPhone;
@property (readonly, nonatomic) int maxSignInDelayInDays;
@property (readonly, nonatomic) _Bool PSMSessionStartEnabled;
@property (readonly, nonatomic) int PSMSessionStartHashPrefixBitLengthEmail;
@property (readonly, nonatomic) int PSMSessionStartHashPrefixBitLengthPhone;
@property (readonly, nonatomic) _Bool PSMGroupIDEnabled;
@property (readonly, nonatomic) int PSMGroupIDHashPrefixBitLengthEmail;
@property (readonly, nonatomic) _Bool adsOnDeviceConversionFeatureEnabled;
@property (readonly, nonatomic) _Bool ODM2SessionStartEnabled;
@property (readonly, nonatomic) _Bool ODM2GroupIDEnabled;
@property (readonly, nonatomic) _Bool ODFEnabled;
@property (readonly, nonatomic) _Bool SBTEnabled;
@property (readonly, nonatomic) _Bool deferredDeepLinkEnabled;
@property (readonly, nonatomic) int maxDeferredDeepLinkRetryCount;
@property (readonly, nonatomic) double attributionCacheTTLInterval;
@property (readonly, nonatomic) _Bool deepLinkURLEnabled;
@property (readonly, nonatomic) _Bool urlCollectionEnabled;
@property (readonly, nonatomic) _Bool reinstallEnabled;
@property (readonly, nonatomic) double reinstallBucketInterval;
@property (readonly, nonatomic) double reinstallTTLInterval;
@property (readonly, nonatomic) double remoteConfigCacheTimeInterval;
@property (readonly, nonatomic) _Bool sessionStitchingTokenFeatureEnabled;
@property (readonly, nonatomic) _Bool SKANUpdateConversionValueEnabled;
@property (readonly, nonatomic) double SKANInitialCVFetchDelay;
@property (readonly, nonatomic) double SKANCVFetchRetryInterval;
@property (readonly, nonatomic) int SKANCVFetchRetryLimit;
@property (readonly, nonatomic) double SKANFirstWindowCVFetchDelay;
@property (readonly, nonatomic) double SKANFirstWindowCVFetchRetryInterval;
@property (readonly, nonatomic) int SKANFirstWindowCVFetchRetryLimit;
@property (readonly, nonatomic) double SKANFirstWindowUploadInterval;
@property (readonly, nonatomic) NSDictionary *consentDefaults;
@property (readonly, nonatomic) NSDictionary *consentDelegations;
@property (readonly, nonatomic) NSSet *corePlatformServices;
@property (readonly, nonatomic) _Bool isDMARegion;
@property (readonly, nonatomic) _Bool customerTypeEnabled;
@property (readonly, nonatomic) NSDictionary *regionalDefaults;
@property (readonly, nonatomic) _Bool diagnosticsEnabled;
@property (readonly, nonatomic) double diagnosticsUploadInterval;
@property (readonly, nonatomic) _Bool appConfigDiagnosticsEnabled;
@property (retain, nonatomic) NSObject<OS_dispatch_queue> *queue;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (id)defaultInstance;

/* instance methods */
- (id)initWithAppID:(id)id database:(id)database experimentManager:(id)manager;
- (id)initWithAppID:(id)id database:(id)database measurementConfig:(id)config experimentManager:(id)manager;
- (id)initWithAppID:(id)id database:(id)database persistedConfig:(id)config experimentManager:(id)manager;
- (id)initWithAppID:(id)id database:(id)database measurementConfig:(id)config persistedConfig:(id)config experimentManager:(id)manager;
- (void)clientDidReceiveNewSnapshot:(id)snapshot;
- (void)client:(id)client didReceiveFetchError:(id)error;
- (_Bool)shouldFetchExperimentsForClient:(id)client;
- (_Bool)activateNewSnapshot;
- (void)updateCachedExperimentFlags;
- (void)reset;
- (_Bool)updateMeasurementConfig:(id)config;
- (id)eventConfigWithName:(id)name;
- (_Bool)isEventBlocklisted:(id)blocklisted;
- (_Bool)isEventCustomConversion:(id)conversion;
- (_Bool)eventHasSamplingRate:(id)rate;
- (int)samplingRateForEvent:(id)event;
- (_Bool)isExpired;
- (id)remoteConfigURLWithPlatform:(id)platform SDKVersion:(long long)sdkversion runtimeVersion:(long long)version;
- (_Bool)passthroughExperimentReportingEnabled;
- (_Bool)isNetworkBackgroundSessionEnabled;
- (_Bool)isEventSamplingEnabled;
- (_Bool)isDeferredDeepLinkEnabled;
- (void)parseRemoteConfigFromMeasurementConfig:(id)config;
- (id)measurementConfigFromDatabase;
- (id)numberFromString:(id)string;
- (id)cacheValue:(id)value forKey:(id)key;
- (id)numberFromCacheWithKey:(id)key defaultValue:(id)value maxValue:(id)value minValue:(id)value;
- (id)numberFromCacheWithKey:(id)key defaultValue:(id)value maxValue:(id)value minValue:(id)value block:(id /* block */)block;
- (double)timeIntervalInSecondsFromCacheWithKey:(id)key defaultValue:(double)value maxValue:(double)value minValue:(double)value;
- (int)intValueFromCacheWithKey:(id)key defaultValue:(int)value maxValue:(int)value minValue:(int)value;
- (long long)int64ValueFromCacheWithKey:(id)key defaultValue:(long long)value maxValue:(long long)value minValue:(long long)value;
- (long long)int64ValueFromCacheWithKey:(id)key defaultValue:(long long)value;
- (_Bool)boolValueFromCacheWithKey:(id)key defaultValue:(int)value;

@end

#endif /* APMRemoteConfig_h */
