//
#ifndef _TtC10JetfuelSDK18DelayedActionStore_h
#define _TtC10JetfuelSDK18DelayedActionStore_h
@import Foundation;

@class _$sSD -> _$s10Foundation4UUIDVMn _$s8Dispatch0A8WorkItemCMn, _$sSD -> _$ss5Int64VMn JetfuelSDK.DelayedActionStore.Entry, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface JetfuelSDK.DelayedActionStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSLock lock;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 JetfuelSDK.DelayedActionStore.Entry keyedItems;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID nominal type descriptor for Dispatch.DispatchWorkItem allItems;
}

@end

#endif /* _TtC10JetfuelSDK18DelayedActionStore_h */
