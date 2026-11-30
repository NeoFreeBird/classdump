//
#ifndef _TtC20TwitterActionService7Timeout_h
#define _TtC20TwitterActionService7Timeout_h
@import Foundation;

@class Swift.Bool, _$s10Foundation21NSKeyValueObservationCMn ?, _$sSd, _$sSo24OS_dispatch_source_timer_pSg, _$sSo6NSLockC, _$syyYbc, _TtCs12_SwiftObject;

@interface TwitterActionService.Timeout : Swift._SwiftObject { // (Swift)
    /* instance variables */
    @Sendable () -> () callback;
    __C.NSLock lock;
    Swift.Double lock_duration;
    __C.OS_dispatch_source_timer? lock_timer;
    Swift.Double lock_startTime;
    Swift.Bool lock_isDone;
    nominal type descriptor for Foundation.NSKeyValueObservation ? lock_applicationStateObserver;
}

@end

#endif /* _TtC20TwitterActionService7Timeout_h */
