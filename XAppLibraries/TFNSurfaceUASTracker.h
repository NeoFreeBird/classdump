//
#ifndef TFNSurfaceUASTracker_h
#define TFNSurfaceUASTracker_h
@import Foundation;

#include "TFNViewControllerEventObserver-Protocol.h"
#include "TFSTwitterLegacyScribeLogMethods-Protocol.h"

@class NSObject, NSString, TFNViewController, TFSTwitterScribeContext;

@interface TFNSurfaceUASTracker : NSObject <TFNViewControllerEventObserver> {
    /* instance variables */
    id <TFSTwitterLegacyScribeLogMethods> _scribe;
    TFSTwitterScribeContext *_scribeContext;
    id /* block */ _clock;
    id /* block */ _scheduler;
    TFNViewController *_viewController;
    _Bool _enabled;
    _Bool _applicationActive;
    double _activeStartTime;
    double _activeEndTime;
    NSObject *_pendingEnd;
}

@property (nonatomic) _Bool surfaceVisible;
@property (nonatomic) _Bool suspended;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithScribe:(id)scribe scribeContext:(id)context;
- (id)initWithScribe:(id)scribe scribeContext:(id)context enabled:(_Bool)enabled notificationCenter:(id)center applicationActive:(_Bool)active clock:(id /* block */)clock scheduler:(id /* block */)scheduler;
- (void)dealloc;
- (void)attachToViewController:(id)controller;
- (void)viewControllerViewWillFullyAppear:(id)appear;
- (void)viewControllerViewWillFullyDisappear:(id)disappear;
- (void)viewControllerPreviewingStateDidChange:(id)change;
- (void)_tfn_applicationWillResignActive;
- (void)_tfn_applicationDidBecomeActive;
- (void)_tfn_coveringViewControllerDidChange;
- (_Bool)_tfn_isActive;
- (void)_tfn_updateSurfaceVisible:(_Bool)visible suspended:(_Bool)suspended applicationActive:(_Bool)active;
- (void)_tfn_endPeriod;
- (void)_tfn_scribeEndedPeriod;
- (_Bool)isSurfaceVisible;
- (_Bool)isSuspended;

@end

#endif /* TFNSurfaceUASTracker_h */
