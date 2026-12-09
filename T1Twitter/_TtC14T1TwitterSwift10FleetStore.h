//
#ifndef _TtC14T1TwitterSwift10FleetStore_h
#define _TtC14T1TwitterSwift10FleetStore_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.FleetsUserDefaults ?, _$s10XUtilities16AsyncBroadcasterCMn _$sySD -> _$ss5Int64VMn T1TwitterSwift.UserPresenceEntry, _$s10XUtilities16AsyncBroadcasterCMn _$sySa -> T1TwitterSwift.FleetLineThread, _$sSD -> _$ss5Int64VMn T1TwitterSwift.UserPresenceEntry, _$sSD -> _$ss5Int64VMn _$sSo14TFNTwitterUserC, _$sSa -> T1TwitterSwift.FleetLineThread, _$sSh -> _$ss5Int64VMn, _$sSo17TFNTwitterAccountC, _TtCs12_SwiftObject;

@interface T1TwitterSwift.FleetStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> T1TwitterSwift.FleetLineThread fleetLineThreads;
    nominal type descriptor for XUtilities.AsyncBroadcaster  empty-list Swift.Array -> T1TwitterSwift.FleetLineThread fleetLineThreadChanges;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 T1TwitterSwift.UserPresenceEntry userPresenceCache;
    Swift.Set -> nominal type descriptor for Swift.Int64 potentiallyStalePresenceUserIDs;
    nominal type descriptor for XUtilities.AsyncBroadcaster  empty-list Swift.Dictionary -> nominal type descriptor for Swift.Int64 T1TwitterSwift.UserPresenceEntry userPresenceCollection;
    Swift.Bool fleetlineUpdated;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.FleetsUserDefaults ? $__lazy_storage_$_userDefaults;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 __C.TFNTwitterUser userCache;
}

@end

#endif /* _TtC14T1TwitterSwift10FleetStore_h */
