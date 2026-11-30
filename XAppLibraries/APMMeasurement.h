//
#ifndef APMMeasurement_h
#define APMMeasurement_h
@import Foundation;

#include "APMAlarm.h"
#include "APMDatabase.h"
#include "APMEManager.h"
#include "APMGroupContext.h"
#include "APMIdentity.h"
#include "APMPSMContext.h"
#include "APMPersistedConfig.h"
#include "APMRemoteConfig.h"
#include "APMScheduler.h"
#include "APMSearchAdReporter.h"
#include "APMSessionReporter.h"
#include "APMTCFClient.h"
#include "GULNetworkLoggerDelegate-Protocol.h"
#include "GULNetworkReachabilityDelegate-Protocol.h"
#include "ODCConversionService-Protocol.h"

@class GULNetwork, NSArray, NSObject, NSString;
@protocol APMMeasurementDelegate;

@interface APMMeasurement : NSObject <GULNetworkLoggerDelegate, GULNetworkReachabilityDelegate> {
    /* instance variables */
    NSString *_databaseName;
    struct _opaque_pthread_mutex_t { long long __sig; signed char __opaque[56]; } _initializeComponentsLock;
    APMRemoteConfig *_remoteConfig;
    APMSearchAdReporter *_searchAdReporter;
    APMEManager *_experimentManager;
    NSArray *_uploadingBundleIDs;
    NSString *_previousGMPAppID;
    _Atomic unsigned long long _backgroundUpdateTask;
    double _suspendedUploadTimestamp;
    _Bool _foundAdPersonalizationPlistFlag;
    _Bool _shouldRequestDeferredDeepLinkAfterConfigFetch;
    APMTCFClient *_tcfClient;
}

@property (readonly, nonatomic) _Bool wasEnabledDuringInitialization;
@property (nonatomic) _Bool isAnalyticsCollectionEnabled;
@property (nonatomic) _Bool isAnalyticsCollectionDeactivated;
@property (readonly, nonatomic) APMAlarm *alarm;
@property (readonly, nonatomic) GULNetwork *network;
@property (nonatomic) _Bool isNetworkRequestPending;
@property (readonly, nonatomic) APMPersistedConfig *persistedConfig;
@property (readonly, nonatomic) NSArray *safelistedEvents;
@property (weak, nonatomic) id <APMMeasurementDelegate> measurementDelegate;
@property (nonatomic) _Bool shouldUpdateNPAUserProperty;
@property (retain, nonatomic) APMPSMContext *ODM1Context;
@property (retain, nonatomic) APMGroupContext *ODM1GroupContext;
@property (readonly, nonatomic) double initTimestamp;
@property (nonatomic) long long sbtMicros;
@property (retain, nonatomic) id <ODCConversionService> conversionService;
@property (nonatomic) _Bool isUploadOnAppResignInProgress;
@property (readonly, nonatomic) NSString *appID;
@property (nonatomic) _Bool isSKANRequestInProgress;
@property (nonatomic) _Bool fetchSKANWhenNetworkConnected;
@property (nonatomic) long long lastEventEndTimestampMsec;
@property (nonatomic) int SKANRetryCount;
@property (retain, nonatomic) APMAlarm *SKANRetryAlarm;
@property (retain, nonatomic) APMAlarm *SKANDelayAlarm;
@property (nonatomic) _Bool enabled;
@property (readonly, nonatomic) _Bool didInitializeComponents;
@property (readonly, nonatomic) APMIdentity *identity;
@property (readonly, nonatomic) APMScheduler *scheduler;
@property (readonly, nonatomic) APMDatabase *database;
@property (readonly, nonatomic) APMSessionReporter *sessionReporter;
@property (copy, nonatomic) NSString *previousFirstOpenCount;
@property (copy, nonatomic) NSString *previousFirstOpenTimestamp;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (id)deepLinkFromUserActivity:(id)activity;
+ (id)SGTMPreviewHeaders;
+ (void)handleSGTMDebugModeWithURL:(id)url;
+ (void)handleStoredURLAfterAppLaunchWithNotification:(id)notification;
+ (void)initializeSharedInstanceWithAppID:(id)id isAnalyticsCollectionEnabled:(_Bool)enabled isAnalyticsCollectionDeactivated:(_Bool)deactivated safelistedEvents:(id)events;
+ (_Bool)hasSharedInstance;
+ (id)sharedInstance;
+ (id)monitor;
+ (id)remoteConfig;
+ (void)load;
+ (void)subscribeForAppDidFinishLaunchingNotifications;
+ (void)handleAppDidFinishLaunching:(id)launching;
+ (void)notCalled;

/* instance methods */
- (_Bool)shouldAllowRequestDeferredDeepLink;
- (void)requestDeferredDeepLink;
- (id)deepLinkInfoFromResponseData:(id)data;
- (void)handleDeferredDeepLinkInfo:(id)info;
- (_Bool)sendDeepLinkURLToAppDelegateOnMainThread:(id)thread extraInfo:(id)info;
- (void)handleNonFirstOpenEventURL:(id)url eventTimestampInSeconds:(double)seconds;
- (void)handleNonFirstOpenEventURL:(id)url eventTimestampInSeconds:(double)seconds referrerURL:(id)url;
- (void)handleOpenURL:(id)url clickTimestampInMs:(id)ms eventTimestampInSeconds:(double)seconds referrerURL:(id)url;
- (void)handleDeepLink:(id)link clickTimestampInMs:(id)ms eventTimestampInSeconds:(double)seconds;
- (void)handleDeepLink:(id)link clickTimestampInMs:(id)ms eventTimestampInSeconds:(double)seconds referrerURL:(id)url;
- (_Bool)shouldAllowClickID;
- (void)handleOpenURLOnWorkerQueue:(id)queue clickTimestampInMs:(id)ms eventTimestampInSeconds:(double)seconds extraParameters:(id)parameters;
- (void)handleDebugModeWithURL:(id)url;
- (_Bool)isValidCampaignURLParamDictionary:(id)dictionary;
- (id)SKANVersion;
- (_Bool)isInFirstSKANPostbackWindow;
- (_Bool)isPastAllSKANPostbackWindows;
- (_Bool)isValidFineConversionValue:(int)value;
- (id)convertCoarseConversionValueFromProtoValue:(int)value;
- (int)SKANFetchRetryLimit;
- (_Bool)shouldFetchSKANConversionValue;
- (void)scheduleSKANCVFetchAfterDataUpload;
- (void)fetchSKANCV;
- (void)handleSKANFetchResponse:(id)response data:(id)data error:(id)error;
- (void)updateSKANPostbackConversionValueFromResponse:(id)response;
- (void)handleSKANUpdatePostbackCompletion:(id)completion error:(id)error;
- (void)maybeScheduleSKANCVFetchRetry;
- (void)stopProcessingSKANResponseAndResetRetryCount;
- (void)maybeFetchSKANCVAfterReachabilityChange;
- (_Bool)isSBTSupported:(id)sbtsupported;
- (void)fetchSBT;
- (void)handleFetchSBTResult:(long long)sbtresult error:(id)error;
- (_Bool)isEventBundledAfterRoll:(int)roll;
- (id)sampleEvents:(id)events error:(id *)error;
- (_Bool)canEventBeSampled:(id)sampled;
- (_Bool)isODMGroupInfoSupported:(id)supported;
- (void)updateAdsOnDeviceConversionGroupInfo;
- (void)handleAdsOnDeviceConversionGroupInfoValue:(id)value error:(id)error;
- (id)conversionServiceClass;
- (_Bool)isAdsOnDeviceConversionLinked;
- (_Bool)isAlphaAppAdsOnDeviceConversionLinked;
- (_Bool)isGoogleAdsOnDeviceConversionLinked;
- (_Bool)isAdsOnDeviceConversionEnabled;
- (_Bool)areCommonConversionServiceConditionsSatisfied;
- (id)conversionServiceFromReflection;
- (_Bool)isODM2EnabledInPlist;
- (_Bool)isODM2SessionStartEnabledInPlist;
- (id)firstLaunchDate;
- (void)checkODM2DependencyOnWorkerQueue;
- (void)setupODM2ConversionService;
- (void)migrateODM2Value;
- (void)migrateODM2ValueFromPSMValueGADS;
- (void)migrateODM2ValueToCohort;
- (void)resetAndWipeAdsOnDeviceConversionData;
- (void)updateAdsOnDeviceConversionMeasurement;
- (void)handleAdsOnDeviceConversionValue:(id)value error:(id)error;
- (_Bool)isAdsOnDeviceConversionForSessionStartEnabled;
- (void)updateAdsOnDeviceConversionMeasurementForSession;
- (void)handleAdsOnDeviceConversionSessionValue:(id)value error:(id)error;
- (void)initiateODM1ProtocolWithUserData:(id)data;
- (id)PSMClientClass;
- (_Bool)isAPMPrivateSetMembershipClientLinked;
- (void)checkPSMDependencyOnWorkerQueue;
- (_Bool)shouldAllowODMFeature;
- (_Bool)ODM1ValueExists;
- (_Bool)shouldRetrievePSMResponse;
- (_Bool)shouldRetrievePSMResponseWithEmailAddress:(id)address;
- (id)PSMClientWithEmailAddress:(id)address;
- (_Bool)shouldRetrievePSMResponseWithPhoneNumber:(id)number;
- (id)PSMClientWithPhoneNumber:(id)number;
- (_Bool)shouldRetrievePSMResponseWithHashedIdentifier:(id)identifier;
- (id)PSMClientWithHashedEmailAddress:(id)address;
- (id)PSMClientWithHashedPhoneNumber:(id)number;
- (id)PSMClientWithCachedInputs;
- (void)cachePSMInputsFromClient:(id)client;
- (void)clearCachedPSMInputs;
- (void)initiateODMSessionStartProtocolWithTimestamp:(double)timestamp;
- (id)PSMGroupClientClass;
- (id)PSMGroupClientWithCachedInputs;
- (void)initiateODMGroupIDProtocol;
- (void)handleODMGroupIDOnWorkerQueue:(id)queue;
- (id)PSMRequestURL;
- (void)retrievePSMResponse:(id)psmresponse;
- (void)maybeSchedulePSMRetry:(id)psmretry;
- (void)handlePSMValueOnWorkerQueue:(id)queue isSessionValue:(_Bool)value;
- (void)incrementPSMCountOnWorkerQueueWithName:(id)name;
- (_Bool)isExpiredODMValueWithName:(id)name;
- (void)maybeDeleteExpiredPSMValueOnWorkerQueue;
- (_Bool)isODFEnabled;
- (_Bool)isODFSupported:(id)odfsupported;
- (void)updateODFIDs;
- (void)updateODFAppInstallationID;
- (void)handleODFAppInstallationID:(id)id;
- (void)updateODFMatchingID;
- (void)handleODFMatchingID:(id)id error:(id)error;
- (void)logODFDeferredFirstOpenEventwithTimestamp:(double)timestamp;
- (void)handleInternalEventOnWorkerQueue:(id)queue;
- (void)handleEventOnWorkerQueue:(id)queue;
- (void)writeEventOnWorkerQueue:(id)queue;
- (void)writeFilteredEventOnWorkerQueue:(id)queue;
- (id)createRawEventMetadataWithUserAttributes:(id)attributes;
- (void)processSessionFromEvent:(id)event;
- (id)eventAfterSafelistingEvent:(id)event;
- (_Bool)dedupeSubscriptionEvent:(id)event;
- (_Bool)shouldDropDuplicatedSessionStartWithRolloutEvent:(id)event;
- (id)appExceptionEventWithFirebaseFeatureRollouts:(id)rollouts;
- (void)writeSessionStartEventOnWorkerQueue:(id)queue;
- (_Bool)updateLifetimeValueWithEvent:(id)event;
- (_Bool)shouldProcessEvent:(id)event dailyCounts:(id)counts isPublicEvent:(_Bool)event isNewEventType:(_Bool)type;
- (_Bool)isRealtimeEvent:(id)event dailyCounts:(id)counts;
- (_Bool)writeEvent:(id)event isPublicEvent:(_Bool)event isRealtime:(_Bool)realtime;
- (void)maybeAddDebugAndRealtimeParameters:(id)parameters;
- (void)logFirstOpenConsentedEvent:(double)event;
- (void)incrementOnWorkerQueueDiagnosticsSignal:(id)signal metadata:(id)metadata;
- (void)incrementOnWorkerQueueByCount:(long long)count diagnosticsSignal:(id)signal metadata:(id)metadata;
- (_Bool)bundleRawEvents;
- (void)handleAnalyticsStorageConsentTransitions:(id)transitions;
- (_Bool)checkConversion:(id)conversion dailyCounts:(id)counts;
- (_Bool)checkRealtime:(id)realtime dailyCounts:(id)counts;
- (id)internalEventFromPublicEvent:(id)event;
- (id)processInAppPurchaseEvent:(id)event;
- (id)stripDeepLinkParametersFromEventData:(id)data;
- (id)validateAutomaticInAppPurchaseEvent:(id)event;
- (id)processManualInAppPurchaseEvent:(id)event;
- (id)processRawEvents:(id)events metadata:(long long)metadata;
- (void)updateUserEngagementFromRawEvents:(id)events bundle:(id)bundle;
- (id)rawEventsWithMetadataFingerprint:(long long)fingerprint;
- (id)eventsAfterUpdatingEventAggregates:(id)aggregates;
- (id)purchaseEventWithCustomerTypeParam:(id)param;
- (_Bool)updateAppMetadataForBundle:(id)bundle bundleStartTimestamp:(double)timestamp bundleEndTimestamp:(double)timestamp;
- (_Bool)updateUserEngagement:(long long)engagement bundle:(id)bundle sessionScoped:(_Bool)scoped;
- (void)addBundleMetadataIntoBundle:(id)bundle bundleStartTimestamp:(double)timestamp bundleEndTimestamp:(double)timestamp;
- (id)initWithAppID:(id)id isAnalyticsCollectionEnabled:(_Bool)enabled isAnalyticsCollectionDeactivated:(_Bool)deactivated safelistedEvents:(id)events experimentManager:(id)manager;
- (id)initWithDatabaseName:(id)name persistedConfig:(id)config network:(id)network scheduler:(id)scheduler alarm:(id)alarm appID:(id)id isAnalyticsCollectionEnabled:(_Bool)enabled isAnalyticsCollectionDeactivated:(_Bool)deactivated safelistedEvents:(id)events experimentManager:(id)manager;
- (_Bool)shouldEnableMeasurement;
- (void)dealloc;
- (void)setEnabledOnWorkerQueue:(_Bool)queue;
- (_Bool)shouldWipeDataWithAppID:(id)id appIDFromGMP:(id)gmp persistedAppIDFromGMP:(id)gmp;
- (void)setProspectiveConsentSettings;
- (void)updatePersistedAppIDFromGMP;
- (_Bool)startMeasurementOnWorkerQueue;
- (void)reachabilityDidChange;
- (void)reportStoredCampaignEventOnWorkerQueue:(id)queue;
- (void)reportSessionStartOnWorkerQueueWithTimestamp:(double)timestamp appInBackground:(_Bool)background;
- (void)reportSessionStart;
- (void)reportSessionStartWhenSceneWillConnectOnWorkerQueue;
- (void)removeSessionUserPropertiesOnWorkerQueue;
- (void)reportFirstOpenOnWorkerQueue;
- (void)reportAppUpdateOnWorkerQueue;
- (void)reportOSUpdateOnWorkerQueue;
- (void)setPersonalizedAdsUserPropertyOnWorkerQueue;
- (void)updateAdPersonalizationConsentFromNPAValue:(id)npavalue;
- (void)updateConsentSettingsUtilWithRemoteConfig;
- (void)updateCachedAdCampaignInfoWithExistingGBRAIDProperty;
- (void)removeLegacyGBRAIDUserProperty;
- (long long)timestampMillisRoundedUpToNextHour:(long long)hour;
- (id)fileAttributesForPath:(id)path;
- (_Bool)isVersionSameAsOriginalVersion;
- (void)setSessionTimeoutInterval:(double)interval;
- (void)backfillSessionNumber;
- (void)updateSchedule;
- (double)nextUploadingTime;
- (_Bool)shouldUseBackgroundSession;
- (void)uploadDataOrRegisterAlarm;
- (void)uploadData;
- (_Bool)isNetworkReadyForRequest;
- (id)filteredBundlesWithCompatibleAppID:(id)id resettableDeviceID:(id)id vendorDeviceID:(id)id bundlesToUpload:(id)upload;
- (void)networkUploadCompletionHandlerWithResponse:(id)response error:(id)error;
- (void)incrementRetryCounter;
- (void)setUploadInProgressWithBundleIDs:(id)ids;
- (void)logEventWithOrigin:(id)origin isPublicEvent:(_Bool)event name:(id)name parameters:(id)parameters timestamp:(double)timestamp enabled:(_Bool)enabled ignoreEnabled:(_Bool)enabled ignoreInterceptor:(_Bool)interceptor interceptor:(id /* block */)interceptor addedScreenParameters:(id)parameters;
- (void)logEventOnWorkerQueueWithOrigin:(id)origin isPublicEvent:(_Bool)event name:(id)name parameters:(id)parameters timestamp:(double)timestamp enabled:(_Bool)enabled ignoreEnabled:(_Bool)enabled ignoreInterceptor:(_Bool)interceptor interceptor:(id /* block */)interceptor addedScreenParameters:(id)parameters;
- (void)logEventOnWorkerQueue:(id)queue notifyEventListeners:(_Bool)listeners;
- (void)logEvent:(id)event;
- (void)setDefaultEventParameters:(id)parameters;
- (void)handleSetDefaultEventParametersOnWorkerQueue:(id)queue backfillEvents:(_Bool)events;
- (_Bool)shouldBackfillEvents;
- (void)backfillEventsWithParameters:(id)parameters isPublic:(_Bool)_public eventFilter:(id /* block */)filter;
- (double)backfillStartTimestampForSessionID:(id)id;
- (_Bool)shouldBackfillSessionID:(id)id startTimestamp:(double)timestamp fingerprintToSessionIDExistence:(id)idexistence onEvent:(id)event;
- (void)backfillSessionID:(id)id sessionNumber:(id)number;
- (id)parametersWithAddedDefaultEventParameters:(id)parameters;
- (id)paramsWithAddedFirstOpenConsentedEventParams:(id)params;
- (id)firstOpenConsentedEventParams;
- (void)removeUserAttribute:(id)attribute;
- (void)removeUserAttributeOnWorkerQueue:(id)queue;
- (void)setUserAttribute:(id)attribute;
- (void)setUserAttributeOnWorkerQueue:(id)queue;
- (long long)setUserPropertyInDatabaseOnWorkerQueue:(id)queue;
- (void)userAttributeWithName:(id)name callback:(id /* block */)callback;
- (void)userPropertiesIncludingInternal:(_Bool)internal callback:(id /* block */)callback;
- (void)maxUserPropertiesForOrigin:(id)origin callback:(id /* block */)callback;
- (id)shouldDisableAdPersonalization;
- (_Bool)shouldAllowAdNetworkRegistration;
- (void)setLastAdvertisingIDResetUserPropertyOnWorkerQueue;
- (_Bool)hasUserPropertyUserIDOnWorkerQueue;
- (void)sessionIDWithCompletion:(id /* block */)completion;
- (void)setODMUserData:(id)data;
- (void)setODMUserDataOnWorkerQueue:(id)queue;
- (void)incrementDiagnosticsSignal:(id)signal metadata:(id)metadata;
- (void)checkAppConfigDiagnosticsOnWorkerQueue;
- (_Bool)isObjCFlagPresent;
- (_Bool)resetAnalyticsDataWithAppInstanceID:(id)id;
- (_Bool)wipeoutAnalyticsDataAndResetComponents;
- (_Bool)hasDataToUpload;
- (_Bool)removeBundlesFromDatabaseWithIDs:(id)ids;
- (double)firstOpenTimestamp;
- (void)fetchRemoteConfig;
- (void)networkRemoteConfigFetchCompletionHandler:(id)handler data:(id)data error:(id)error;
- (void)filterPurchaseTransactions:(id)transactions callback:(id /* block */)callback;
- (void)subscribeForAppForegroundBackgroundNotifications;
- (void)swapBackgroundTaskWithNewTaskID:(unsigned long long)id;
- (void)handleAppDidBecomeActiveEvent:(id)event;
- (void)handleAppWillEnterForegroundNotification:(id)notification;
- (void)terminateBackgroundTask;
- (void)handleAppWillResignActiveEvent:(id)event;
- (void)readBackgroundRefreshStatusWithCompletion:(id /* block */)completion;
- (_Bool)isFirebaseRemoteConfigSDKPresent;
- (void)GULNetwork_logWithLevel:(long long)level messageCode:(long long)code message:(id)message;
- (void)GULNetwork_logWithLevel:(long long)level messageCode:(long long)code message:(id)message context:(id)context;
- (void)GULNetwork_logWithLevel:(long long)level messageCode:(long long)code message:(id)message contexts:(id)contexts;
- (void)setSuspendedUploadTimestamp:(double)timestamp;
- (id)remoteConfigInstance;
- (id)tcfClient;
- (void)tcfClientSetConsentFromData;
- (_Bool)isEnabled;

@end

#endif /* APMMeasurement_h */
