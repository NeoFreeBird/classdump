//
#ifndef _TtC9XArticles24ArticleTextSettingsStore_h
#define _TtC9XArticles24ArticleTextSettingsStore_h
@import Foundation;

@class XArticles.ArticleTextSettings, _$sSo14NSUserDefaultsC, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface XArticles.ArticleTextSettingsStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSUserDefaults userDefaults;
    __C.NSLock lock;
    XArticles.ArticleTextSettings storedSettings;
}

@end

#endif /* _TtC9XArticles24ArticleTextSettingsStore_h */
