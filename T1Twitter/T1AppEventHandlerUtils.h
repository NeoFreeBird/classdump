//
#ifndef T1AppEventHandlerUtils_h
#define T1AppEventHandlerUtils_h
@import Foundation;

#include "T1AppEventHandling-Protocol.h"
#include "T1AppServicesManaging-Protocol.h"

@class NSObject;

@interface T1AppEventHandlerUtils : NSObject

@property (weak, nonatomic) id <T1AppEventHandling> eventHandler;
@property (retain, nonatomic) id <T1AppServicesManaging> servicesManager;

/* class methods */
+ (id)crashlyticsLoggingEnabledSwitch;
+ (id)launchFinishBlockFirstEnabledSwitch;
+ (_Bool)isLaunchFinishBlockFirstEnabled;
+ (id)callServicesAfterLaunchContentEnabledSwitch;
+ (_Bool)isCallServicesAfterLaunchContentEnabled;
+ (id)currentAccountID;
+ (id)clientAppIdentificationProvider;

/* instance methods */
- (_Bool)isCrashlyticsLoggingEnabledForAccountID:(id)id;
- (void)subscribeToAccountFeatureSwitchesDidUpdateNotificationForLaunchFeatureSwitches;
- (void)_t1_accountFeatureSwitchesDidChange:(id)change;
- (id)windowFactory;
- (id)initWithEventHandler:(id)handler;
- (void)prepareTNLConfiguration;
- (void)finalizeTNLConfigurationWithLogger:(id)logger assertsEnabled:(_Bool)enabled;
- (void)prepareTLSLoggingServiceWithStopwatch:(id)stopwatch;
- (void)startSentinelManagerWithStopwatch:(id)stopwatch crashlyticsDidReportCrashDuringPreviousExecution:(_Bool)execution;
- (void)configureColorPalette;
- (void)monitorRightToLeftInversions;
- (id)configureRootViewControllerFromSelector:(SEL)selector window:(id)window homeTimelineUpdateDisplaySourceCache:(id)cache stopwatch:(id)stopwatch;
- (void)_t1_monitorSizeTransitions:(id)transitions homeTimelineUpdateDisplaySourceCache:(id)cache;
- (id)configureWindow:(id)window stopwatch:(id)stopwatch;
- (id)_t1_applicationWindowScene;
- (id)appCoreServicesConfiguration;
- (void)configureRecurringTaskService;
- (void)startCrashlytics;
- (_Bool)startFirebaseCrashlyticsAndDetectCrashDuringPreviousExecutionWithApplicationState:(long long)state stopwatch:(id)stopwatch;
- (void)_t1_scribeCrashIfNecessary;
- (long long)loadSourceForStartType:(unsigned long long)type;

@end

#endif /* T1AppEventHandlerUtils_h */
