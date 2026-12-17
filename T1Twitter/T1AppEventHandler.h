//
#ifndef T1AppEventHandler_h
#define T1AppEventHandler_h
@import Foundation;

#include "T1AppAuthenticationEventHandling-Protocol.h"
#include "T1AppEventHandlerLogger.h"
#include "T1AppEventHandlerUtils.h"
#include "T1AppEventHandling-Protocol.h"
#include "T1AppLaunchOptionsInfo.h"
#include "T1AppServicesManager.h"
#include "T1AppShutdownManager.h"
#include "T1AppUIResponderEventHandling-Protocol.h"
#include "T1UserReviewPrompt.h"
#include "TFNTooltipManagerDataSource-Protocol.h"
#include "TFSAuthCredentialStateTransitionDelegate-Protocol.h"
#include "TFSTwitterRecurringTaskServiceObserver-Protocol.h"
#include "_TtC14T1TwitterSwift21T1NotificationHandler.h"
#include "_TtC14T1TwitterSwift27T1DeviceStatusAudioReporter.h"

@class NSMutableArray, NSMutableDictionary, NSOperation, NSString, T1AppBadging, TFNTwitterLaunchWatchdog, UIResponder;

@interface T1AppEventHandler : UIResponder <T1AppUIResponderEventHandling, T1AppAuthenticationEventHandling, TFSAuthCredentialStateTransitionDelegate, TFSTwitterRecurringTaskServiceObserver, TFNTooltipManagerDataSource, T1AppEventHandling> {
    /* instance variables */
    NSMutableDictionary *_passwordNotificationDates;
    NSMutableDictionary *_clockSkewNotificationDates;
    unsigned long long _saveStateBackgroundTaskIdentifier;
    T1AppShutdownManager *_shutdownManager;
    T1AppServicesManager *_appServicesManager;
    T1AppEventHandlerLogger *_logger;
    T1AppEventHandlerUtils *_appEventHandlerUtils;
    T1AppBadging *_appBadging;
    T1TwitterSwift.T1NotificationHandler *_notificationHandler;
    T1AppLaunchOptionsInfo *_launchOptionsInfo;
    TFNTwitterLaunchWatchdog *_launchWatchdog;
    id /* block */ _shortcutActionCompletionBlock;
    NSOperation *_registerDeviceTokenOperation;
    NSOperation *_deepLinkHandlerOperation;
    NSOperation *_redirectDeepLinkHandler;
    NSOperation *_scribeDeepLinkOperation;
    NSOperation *_callServicesStartOperation;
    T1UserReviewPrompt *_userReviewPrompt;
    NSMutableArray *_nonFatalErrorsDuringStartup;
    T1TwitterSwift.T1DeviceStatusAudioReporter *_deviceStatusAudioReporter;
    struct { unsigned int handledURLOnForeground:1; unsigned int continuedUserActivity:1; unsigned int handledAutomaticHomeNavigationOnWillEnterForeground:1; unsigned int shouldTryToRegisterDeviceToken:1; unsigned int disableWatchdog:1; unsigned int streamDidUpdate:1; unsigned int isUserReady:1; unsigned int didDisplayLaunchContent:1; unsigned int isCallServicesStartPending:1; unsigned int didStartSceneWithCallServicesPending:1; unsigned int didCrashDuringPreviousExecution:1; } _flags;
}

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (id)_t1_defaultRoutingProtocolHandler;
+ (id)_t1_defaultProtocolHandlerContextWithURLSource:(long long)urlsource;
+ (id)_t1_defaultProtocolHandlerContextWithURLSource:(long long)urlsource referrer:(id)referrer externallyReferred:(_Bool)referred;
+ (id)_t1_defaultProtocolHandlerContextWithURLSource:(long long)urlsource sourceAppBundleID:(id)id;
+ (id)_t1_defaultProtocolHandlerContextWithURLSource:(long long)urlsource sourceAppBundleID:(id)id referrer:(id)referrer externallyReferred:(_Bool)referred;
+ (void)_t1_configureProtocolRouting:(id)routing;
+ (void)setFeatureRegistrationBlockOnce:(id /* block */)once;

/* instance methods */
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (void)_t1_toastOpenedPastedContent:(id)content success:(_Bool)success;
- (id)_t1_pasteboardURL;
- (void)_t1_toastFailedToOpenNonUrlPastedContent:(id)content;
- (void)paste:(id)paste;
- (void)reauthAccount:(id)account;
- (void)handleClockSkewAuthorizationFailureWithAccount:(id)account;
- (void)handleAccountRestrictedByBouncerFailureWithAccount:(id)account info:(id)info;
- (_Bool)isAuthenticationInProgress;
- (void)credentialStateDidChangeForAccountID:(id)id fromState:(long long)state toState:(long long)state stateInfo:(id)info;
- (void)_t1_handleCredentialsStateChangeForAccountID:(id)id fromState:(long long)state toState:(long long)state stateInfo:(id)info;
- (void)_t1_notifyUserOfPasswordAuthorizationFailure:(id)failure;
- (void)_t1_notifyUserOfClockSkewAuthorizationFailure:(id)failure;
- (void)_t1_presentErrorViewControllerWithMessage:(id)message subtext:(id)subtext inputItem:(id)item;
- (id)_t1_rootViewController;
- (id)_t1_scribeUserInfoItemsArrayForAccount:(id)account;
- (void)recurringTaskService:(id)service registeredTask:(id)task;
- (void)recurringTaskService:(id)service unregisteredTask:(id)task;
- (void)recurringTaskService:(id)service triggeredTask:(id)task event:(id)event;
- (void)recurringTaskService:(id)service willBeginTask:(id)task;
- (void)recurringTaskService:(id)service didTimeoutTask:(id)task duration:(double)duration;
- (void)recurringTaskService:(id)service didCompleteTask:(id)task duration:(double)duration;
- (void)recurringTaskService:(id)service didEncounterProblem:(long long)problem userInfo:(id)info;
- (id)init;
- (id)initWithShutdownManager:(id)manager;
- (void)dealloc;
- (void)onApplicationDelegateLoad;
- (void)onApplicationDelegateInit;
- (void)_t1_startScribingViewControllerLifecycleEvents;
- (void)_t1_setupHostViewControllerWithAccount:(id)account didLaunchInBackground:(_Bool)background;
- (void)_t1_startUI;
- (void)_t1_configureUIOverrides;
- (id)_t1_accountForStartUp;
- (id)_t1_previousSessionAccount;
- (id)_t1_accountForStartUpUsingPushAccount:(_Bool)account;
- (void)_t1_initializeNetworkBandwidthMonitoring;
- (void)_t1_addPostLaunchOperation:(id)operation stage:(id)stage;
- (void)_t1_addPostLaunchOperationBlock:(id /* block */)block stage:(id)stage;
- (void)_t1_addLaunchContentDisplayedOperation:(id)operation;
- (void)_t1_startPendingCallServicesWithoutScene;
- (void)_t1_startOrDeferPendingCallServices;
- (void)_t1_startPendingOrDeferredCallServicesNow;
- (void)_t1_scheduleLaunchContentDisplayedFallback;
- (void)_t1_scheduleDeviceTokenRegistration;
- (void)_t1_scheduleFeatureSwitchesCrashlyticsLogger;
- (void)_t1_scheduleDeviceIntegrityScribe;
- (void)_t1_scheduleTLSNonFatalEventLogger;
- (void)_t1_scheduleOnboardingLocalNotificationsManager;
- (void)_t1_startSportsLiveActivityRegistrationWithAccount:(id)account didLaunchInBackground:(_Bool)background;
- (void)_t1_setupSubscriptionJourneyManager;
- (void)_t1_prefetchTrendingSearches;
- (void)_t1_setup_preloadedWebviews;
- (void)_t1_setupSSPServicesWithAccount:(id)account;
- (void)_t1_registerBackgroundLaunchHandlers;
- (void)_t1_sanitizeAccountInfoFiles;
- (void)_t1_removeSavedPostsAfterInterruptedLoadOfAccounts:(id)accounts withSanitize:(id)sanitize;
- (_Bool)_t1_hasReachedSavedPostsInterruptedLoadLimit;
- (void)_t1_handleUniversalLinkInPasteboard;
- (id)_t1_paymentLinkInPasteboard;
- (_Bool)_t1_openPaymentLinkInPasteboardForMoneyAppStorePageDeepLink:(id)link;
- (id)_t1_trimmedPasteboardStringAsURL:(id)url;
- (id)_t1_urlInPasteboard;
- (_Bool)_t1_openChatInviteLinkInPasteboardForAppStorePageDeepLink:(id)link fallbackContext:(id)context;
- (void)_t1_restoreComposerStateForAccount:(id)account;
- (void)_t1_twitterDidLaunchWithOptions:(id)options didLaunchInBackground:(_Bool)background;
- (void)onApplicationDidTransitionFromSignedOut;
- (void)promptToReviewNotificationSettingsIfNecessary;
- (void)_t1_streamDidUpdate:(id)update;
- (void)_t1_notifyLifecycleUserReadyStage;
- (void)onApplicationDidFinishStartingWithOptions:(id)options didLaunchInBackground:(_Bool)background;
- (void)_t1_scribeStartTimeSinceLastBackgroundWithScribe:(id)scribe;
- (void)_t1_setupPeriscopeVectorGraphicsContainer;
- (void)_t1_setUpTooltipManager;
- (void)onApplicationDidFinishLaunching;
- (_Bool)onApplicationStartWithOptions:(id)options;
- (void)onApplicationDidBecomeActive;
- (void)_t1_updateAppWidePreventSleepConfiguration;
- (void)onApplicationReconnectWithOptions:(id)options;
- (void)onApplicationWillResignActive;
- (void)onApplicationWillEnterForegroundFromBackground;
- (void)_t1_handleAutomaticHomeNavigationOnWillEnterForeground;
- (void)_t1_scribeBackgroundAppRefreshSettings;
- (id)onApplicationDidEnterBackground;
- (void)onApplicationWillTerminate;
- (void)_t1_handleApplicationLosingFocusOrResigningActiveState;
- (_Bool)_t1_keepAppIconBadgeUntilCountsRefreshForAccount:(id)account;
- (id)_t1_userIDs;
- (id)_t1_currentUserID;
- (void)_t1_setupBadgeCountObserver;
- (void)_t1_badgeCountDidUpdate:(id)update;
- (_Bool)onApplicationContinueUserActivity:(id)activity;
- (void)_t1_scribeExternalRedirect:(id)redirect;
- (void)_t1_handleUniversalLink:(id)link refererURL:(id)url;
- (void)_t1_handleUniversalLink:(id)link refererURL:(id)url externallyReferred:(_Bool)referred;
- (void)_t1_openURL:(id)url;
- (void)_t1_handleCallWithContactHandle:(id)handle callCapability:(long long)capability;
- (void)_t1_startCallWithContactHandle:(id)handle callCapability:(long long)capability;
- (void)_t1_handleURLOnLaunch;
- (void)onApplicationDidReceiveRemoteNotification:(id)notification fetchCompletionHandler:(id /* block */)handler;
- (void)onApplicationDidRegisterForRemoteNotificationsWithDeviceToken:(id)token;
- (void)onApplicationDidFailToRegisterForRemoteNotificationsWithError:(id)error;
- (_Bool)onApplicationOpenURL:(id)url options:(id)options;
- (void)onApplicationPerformActionForShortcutItem:(id)item completionHandler:(id /* block */)handler;
- (void)onApplicationDidReceiveMemoryWarning;
- (void)_t1_scribePushStateOnApplicationWillEnterForeground;
- (id)defaultTooltipPresentationView;
- (id)_t1_currentAccount;
- (id)_t1_accountForUserID:(long long)id;
- (id)_t1_scribe;
- (void)_t1_scribeWidgetClickIfNeeded:(id)needed;
- (void)_t1_refreshAllWidgetsWithScribe;
- (void)_t1_refreshBadgeWidgetsWithScribe;
- (void)_t1_scribeNewlyInstalledWidgets:(id)widgets scribe:(id)scribe;
- (id)_t1_scribeSectionForWidgetKind:(id)kind;
- (id)_t1_scribeClickSectionForWidgetKind:(id)kind;
- (void)_t1_tryToRegisterDeviceToken;
- (void)_t1_networkExecutionsUpdated:(id)updated;
- (void)_t1_timelineDidDeserialize:(id)deserialize;
- (void)_t1_currentLocaleDidChange:(id)change;
- (void)_t1_twitterAccountFeatureSwitchesDidUpdate:(id)update;
- (void)_t1_twitterDeviceFeatureSwitchesDidUpdate:(id)update;
- (_Bool)_t1_didOpenFromURL;
- (_Bool)_t1_didOpenFromURLOrPush;
- (void)_t1_enqueueHandleLaunchURL;
- (void)_t1_prepareScribeDataLossHandler;
- (void)_t1_scribeApplicationLaunchActionWithDidLaunchInBackground:(_Bool)background;
- (void)_t1_startWorkForApplicationUpgrade;
- (void)registerFeatures;
- (void)saveApplicationGlobalState;
- (void)saveCurrentComposeState;
- (void)_t1_saveViewControllerState;
- (void)_t1_saveWindowState;
- (_Bool)_t1_shouldSkipEmptyAccountWritesWhenBackgrounding;
- (void)_t1_saveState;
- (void)_t1_saveStateHoldingBackgroundTask:(_Bool)task;
- (void)_t1_endBackgroundTask;
- (void)_t1_deferredSetupOnTwitterStart:(unsigned long long)start;
- (void)_t1_updateLoggingAlertScribeOutputStreamWithAccount:(id)account;
- (void)_t1_activeAccountDidChange:(id)change;
- (void)_t1_startDeferrableServicesForActiveAccount:(id)account;
- (void)_t1_accountDidBecomeInactive:(id)inactive;
- (void)_t1_didRemoveAccount:(id)account;
- (void)_t1_appAccountsDidChange:(id)change;
- (void)_t1_twitterAccountDidUpdate:(id)update;
- (void)_t1_userDidFavorite:(id)favorite;
- (void)_t1_userDidTweet:(id)tweet;
- (void)_t1_updateUserReviewPromptConsecutiveUsageCount;
- (void)_t1_promptUserToRateAppConditionally;
- (void)tip_problemWasEncountered:(id)encountered userInfo:(id)info;
- (void)_t1_setUpAppCustomizationManager;
- (void)_t1_configureGlobalScribeParameterProviders;
- (void)_t1_registerCastleConfigurator;
- (void)_t1_configureBrazeSDK;
- (void)_t1_configureDeviceStatusProvider;
- (void)_t1_trackAppReinstalls;
- (void)_t1_scribeAppStorefrontCountryCodeForAccount:(id)account;
- (void)_t1_trackInstalledApplicationsForAccount:(id)account;

@end

#endif /* T1AppEventHandler_h */
