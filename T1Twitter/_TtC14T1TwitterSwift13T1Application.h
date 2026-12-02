//
#ifndef _TtC14T1TwitterSwift13T1Application_h
#define _TtC14T1TwitterSwift13T1Application_h
@import Foundation;

#include "TFNApplicationWithEffectiveStatusBarOrientationSupport-Protocol.h"

@class Swift.Bool, UIApplication, _$sSD -> __C.UIBackgroundTaskIdentifier T1TwitterSwift.T1Application.BackgroundTaskRecord, _$sSS, _$sSaySSG, _$sSdSg, _$sSh -> __C.UIBackgroundTaskIdentifier, _$sShySaySo8NSNumberCGG, _$sSi, _$sSo12TFSStopwatchCSg, _$sSo17TFNTwitterAccountCSg, __C.UIInterfaceOrientation ?;

@interface T1TwitterSwift.T1Application : UIApplication <TFNApplicationWithEffectiveStatusBarOrientationSupport> { // (Swift)
    /* instance variables */
    Swift.String ErrorDomain;
    Swift.Dictionary -> __C.UIBackgroundTaskIdentifier T1TwitterSwift.T1Application.BackgroundTaskRecord taskRecords;
    [Swift.String] tasksAtLimit;
    [Swift.String] tasksExpiredInBegin;
    Swift.Set -> __C.UIBackgroundTaskIdentifier identifiersExpiredInBegin;
    Swift.Bool isInBackground;
    __C.TFSStopwatch? backgroundStopwatch;
    __C.TFNTwitterAccount? account;
    Swift.Double? previousBackgroundTime;
    __C.UIInterfaceOrientation ? effectiveStatusBarOrientation;
    Swift.Int effectiveStatusBarOrientationRefCount;
    Swift.Set<[__C.NSNumber]> reportedSwallowedExceptionStacks;
}

@property (nonatomic) long long statusBarOrientation;

/* instance methods */
- (void)tfn_performWithEffectiveStatusBarOrientation:(long long)orientation block:(id /* block */)block;
- (id)init;
- (void)sendEvent:(id)event;
- (unsigned long long)beginBackgroundTaskWithExpirationHandler:(id /* block */)handler;
- (unsigned long long)beginBackgroundTaskWithName:(id)name expirationHandler:(id /* block */)handler;
- (void)endBackgroundTask:(unsigned long long)task;
- (void)didFinishLaunching:(id)launching;
- (void)didEnterBackground:(id)background;
- (void)didBecomeActive:(id)active;
- (void)willEnterForeground:(id)foreground;
- (void)accountDidBecomeActive:(id)active;

@end

#endif /* _TtC14T1TwitterSwift13T1Application_h */
