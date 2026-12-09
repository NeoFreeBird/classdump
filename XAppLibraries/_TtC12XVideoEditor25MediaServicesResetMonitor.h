//
#ifndef _TtC12XVideoEditor25MediaServicesResetMonitor_h
#define _TtC12XVideoEditor25MediaServicesResetMonitor_h
@import Foundation;

@class Swift.Bool, _$sSo20NSNotificationCenterC, _$sSo6NSLockC, _$sSo8NSObject_pSg, _TtCs12_SwiftObject;

@interface XVideoEditor.MediaServicesResetMonitor : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSLock _lock;
    __C.NSNotificationCenter _notificationCenter;
    Swift.Bool _didReset;
    __C.NSObject? _observer;
}

@end

#endif /* _TtC12XVideoEditor25MediaServicesResetMonitor_h */
