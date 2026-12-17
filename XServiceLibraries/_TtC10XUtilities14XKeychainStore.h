//
#ifndef _TtC10XUtilities14XKeychainStore_h
#define _TtC10XUtilities14XKeychainStore_h
@import Foundation;

@class _$s2os6LoggerVMn, _$sSS, _$sSo6NSLockC, _$sySSYbcSg, _TtCs12_SwiftObject;

@interface XUtilities.XKeychainStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String accessGroup;
    Swift.String keyPrefix;
    (@Sendable (Swift.String) -> ())? readErrorLogger;
    (@Sendable (Swift.String) -> ())? writeErrorLogger;
    (@Sendable (Swift.String) -> ())? deleteErrorLogger;
    __C.NSLock lock;
    nominal type descriptor for os.Logger logger;
}

@end

#endif /* _TtC10XUtilities14XKeychainStore_h */
