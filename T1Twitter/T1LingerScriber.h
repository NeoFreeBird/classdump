//
#ifndef T1LingerScriber_h
#define T1LingerScriber_h
@import Foundation;

#include "TFNCellVisibilityListener-Protocol.h"
#include "_TtP14TFSTwitterCore18URTImpressionCache_-Protocol.h"
#include "_TtP14TFSTwitterCore23TFSTwitterScribableItem_-Protocol.h"

@class NSDictionary, NSObject, NSString, TFNLingerFairViewTimeSession, TFNTwitterScribeImpressionLogger, TFSStopwatch, TFSTimer, TFSTwitterScribeContext;

@interface T1LingerScriber : NSObject <TFNCellVisibilityListener> {
    /* instance variables */
    id <TFSTwitterCore.URTImpressionCache> _impressionCache;
    TFNTwitterScribeImpressionLogger *_impressionLogger;
    TFSTwitterScribeContext *_scribeContext;
    id <TFSTwitterCore.TFSTwitterScribableItem> _target;
    NSDictionary *_itemParameters;
    TFSStopwatch *_stopwatch;
    _Bool _didLinger;
    _Bool _forceFirstImpression;
    _Bool _endsLingerWhenCovered;
    TFSTimer *_lingerTimer;
    double _lastKnownCellHeight;
    _Bool _isApplicationActive;
    _Bool _isLifecycleFlushEnabled;
    _Bool _startsNewPeriodAfterSkippedReload;
    unsigned long long _knownSkippedReloadCount;
    TFNLingerFairViewTimeSession *_fairViewTimeSession;
}

@property (copy, nonatomic) id /* block */ customLingerAction;
@property (copy, nonatomic) id /* block */ fairViewTimeViewProvider;
@property (nonatomic) _Bool updateTargetImpressionInfo;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithImpressionLogger:(id)logger target:(id)target scribeContext:(id)context impressionCache:(id)cache itemParameters:(id)parameters;
- (void)dealloc;
- (void)cellDidDisplay:(id)display inDataViewController:(id)controller withVisibilityPercentage:(double)percentage visibilityState:(unsigned long long)state;
- (void)cellDidEndDisplaying:(id)displaying inDataViewController:(id)controller reason:(unsigned long long)reason;
- (void)startLinger;
- (void)stopLinger;
- (void)_t1_endLingerForCell:(id)cell;
- (void)_t1_startNewViewingPeriodIfListSkippedReload:(id)reload forCell:(id)cell;
- (double)_t1_scribedHeightForCell:(id)cell;
- (void)_startLingerIfNeeded;
- (_Bool)_visibilityCriteriaMetForCell:(id)cell withVisibilityPercentage:(double)percentage;
- (void)_invokeLingerIfNeededForCellHeight:(double)height;
- (void)_t1_handleLingerTimerFired;
- (void)_t1_handleAppDidEnterBackground;
- (void)_t1_handleAppWillResignActive;
- (void)_t1_handleAppDidBecomeActive;
- (void)_t1_recordLingerInImpressionCache;
- (void)_resetLingerTimer;
- (void)_resetLingerStart;

@end

#endif /* T1LingerScriber_h */
