//
#ifndef APMSessionReporter_h
#define APMSessionReporter_h
@import Foundation;

#include "APMAlarm.h"
#include "APMPersistedConfig.h"

@class NSObject;

@interface APMSessionReporter : NSObject {
    /* instance variables */
    APMPersistedConfig *_persistedConfig;
    APMAlarm *_userEngagementTimer;
    double _engagementStartUptime;
    double _freerideEngagementStartUptime;
}

@property (nonatomic) _Bool reportingEnabled;
@property (nonatomic) double timeoutSessionInterval;
@property (readonly, nonatomic) _Bool sessionExpired;
@property (readonly, nonatomic) _Bool shouldStartNewSession;

/* instance methods */
- (id)initWithPersistedConfig:(id)config;
- (void)dealloc;
- (_Bool)hasReachedSessionTimeout;
- (_Bool)isSessionExpired;
- (_Bool)extendSession;
- (id)sessionIDPropertyWithTimestamp:(double)timestamp;
- (id)sessionNumberProperty;
- (void)logSessionStartEvent;
- (void)logUserEngagementEvent;
- (long long)logEngagementEventAndReturnTimeWithScreen:(id)screen isRedundant:(_Bool)redundant;
- (void)handleAppDidBecomeActive;
- (void)handleAppWillResignActiveWithScreen:(id)screen;
- (void)handleScreenDidChangeFromScreen:(id)screen toScreen:(id)screen;
- (void)rescheduleUserEngagementTimer;
- (double)currentUptime;
- (double)currentClockTime;
- (double)incurredEngagementTime;
- (long long)cutFreerideEngagementTimeMillis;
- (void)updatePropertiesForNewSessionStart;
- (void)setSessionID:(id)id withSessionNumber:(id)number;
- (_Bool)isReportingEnabled;

@end

#endif /* APMSessionReporter_h */
