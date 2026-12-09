//
#ifndef _TtC12XVideoEditor13ProgressRelay_h
#define _TtC12XVideoEditor13ProgressRelay_h
@import Foundation;

@class XVideoEditor.ProgressThrottle, _$sSo6NSLockC, _$sySdScMYcc, _TtCs12_SwiftObject;

@interface XVideoEditor.ProgressRelay : Swift._SwiftObject { // (Swift)
    /* instance variables */
    @Swift.MainActor (Swift.Double) -> () _handler;
    __C.NSLock _lock;
    XVideoEditor.ProgressThrottle _throttle;
}

@end

#endif /* _TtC12XVideoEditor13ProgressRelay_h */
