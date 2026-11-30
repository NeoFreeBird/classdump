//
#ifndef _TtC16FirebaseSessions13SettingsCache_h
#define _TtC16FirebaseSessions13SettingsCache_h
@import Foundation;

@class FirebaseCoreInternal.UnfairLock FirebaseSessions.CacheKey ?, FirebaseCoreInternal.UnfairLock _$sSDySSypG, _$sSS, _$sSo15GULUserDefaultsC, _TtCs12_SwiftObject;

@interface FirebaseSessions.SettingsCache : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.GULUserDefaults diskCache;
    Swift.String namespace;
    FirebaseCoreInternal.UnfairLock [Swift.String : Any] memoryCache;
    FirebaseCoreInternal.UnfairLock FirebaseSessions.CacheKey ? memoryCacheKey;
}

@end

#endif /* _TtC16FirebaseSessions13SettingsCache_h */
