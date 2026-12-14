//
#ifndef TDTVariableFrameRateMonitor_h
#define TDTVariableFrameRateMonitor_h
@import Foundation;

#include "OS_dispatch_source-Protocol.h"

@class NSHashTable, NSObject, TFSDisplayLink;
@protocol OS_dispatch_queue;

@interface TDTVariableFrameRateMonitor : NSObject {
    /* instance variables */
    NSHashTable *_observers;
    struct { struct os_unfair_lock_s { unsigned int _os_unfair_lock_opaque; } lock; } _observersQueue;
    TFSDisplayLink *_displayLink;
    double _frameDropEventIntervalTolerance;
    double _targetTime;
    NSObject<OS_dispatch_queue> *_utilityQueue;
    NSObject<OS_dispatch_queue> *_userInteractiveQueue;
    NSObject<OS_dispatch_source> *_timer;
    _Bool _isStackTraceRecordingEnabled;
    _Bool _frameDropEventReportingEnabled;
    _Bool _armed;
    _Bool _touchIsDown;
    _Bool _runLoopIsTracking;
    struct __CFRunLoopObserver * _runLoopEntryObserver;
    _Atomic int _cumulativeFrameRefreshDelay;
}

@property (readonly, nonatomic) long long currentRefreshRate;
@property (nonatomic) _Bool idlesWhenNotReportingFrameDrops;
@property (nonatomic) _Bool staysAwakeWhileTouchedOrTracking;

/* class methods */
+ (id)sharedMonitor;

/* instance methods */
- (id)initWithFrameDropEventIntervalTolerance:(double)tolerance;
- (void)startMonitoring;
- (void)pauseMonitoring;
- (void)startStackTraceRecording;
- (void)pauseStackTraceRecording;
- (void)startReportingFrameDropEvents;
- (void)pauseReportingFrameDropEvents;
- (void)touchesDidChange:(_Bool)change;
- (void)_tdt_runLoopDidEnterMode;
- (void)_tdt_wakeOrRestForTouchOrTracking;
- (void)addObserver:(id)observer;
- (void)removeObserver:(id)observer;
- (double)cumulativeFrameRefreshDelay;
- (void)setDefaultFrameRateAndTolerance;
- (void)setMinimumFrameRate:(long long)rate maximumFrameRate:(long long)rate preferredFrameRate:(long long)rate frameDropTolerance:(long long)tolerance;
- (void)_tdt_evaluateFrameDropEventAtTime:(double)time;
- (void)_tdt_processCallStackReturnAddresses:(id)addresses;
- (void)_tdt_utilityQueue_notifyFrameDropEvent;
- (void)_tdt_utilityQueue_notifyFrameDropEventAtCallStackReturnAddresses:(id)addresses;
- (void)_tdt_utilityQueue_notifyFrameRateChangedFrom:(long long)from to:(long long)to;
- (id)_tdt_observersQueue_getObserversCopy;
- (long long)_tdt_computeRefreshRate;
- (id)_tdt_utilityQueue;
- (id)_tdt_userInteractiveQueue;
- (void)_tdt_displayLinkCallback:(id)callback;

@end

#endif /* TDTVariableFrameRateMonitor_h */
