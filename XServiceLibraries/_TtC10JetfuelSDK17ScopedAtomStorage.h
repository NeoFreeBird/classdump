//
#ifndef _TtC10JetfuelSDK17ScopedAtomStorage_h
#define _TtC10JetfuelSDK17ScopedAtomStorage_h
@import Foundation;

@class JetfuelSDK.AtomStorage, JetfuelSDK.AtomStorageProtocol, _$sSh -> _$ss5Int64VMn, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface JetfuelSDK.ScopedAtomStorage : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.AtomStorage local;
    JetfuelSDK.AtomStorageProtocol shared;
    __C.NSLock lock;
    Swift.Set -> nominal type descriptor for Swift.Int64 sharedAtomIds;
}

@end

#endif /* _TtC10JetfuelSDK17ScopedAtomStorage_h */
