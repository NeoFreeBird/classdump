//
#ifndef _TtC16HealthFoundation19AppReinstallTracker_h
#define _TtC16HealthFoundation19AppReinstallTracker_h
@import Foundation;

@class NSObject, _$s10XUtilities6AtomicCMn HealthFoundation.AppReinstallTracker.State, _$s2os6LoggerVMn;

@interface HealthFoundation.AppReinstallTracker : NSObject { // (Swift)
    /* instance variables */
    nominal type descriptor for os.Logger logger;
    nominal type descriptor for XUtilities.Atomic HealthFoundation.AppReinstallTracker.State state;
}

/* class methods */
+ (id)shared;

/* instance methods */
- (id)init;
- (void)appDidLaunchNotifyOnReinstallDetected:(id /* block */)detected;

@end

#endif /* _TtC16HealthFoundation19AppReinstallTracker_h */
