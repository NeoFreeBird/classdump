//
#ifndef _TtC8ChatSync19ChatUserInviteStore_h
#define _TtC8ChatSync19ChatUserInviteStore_h
@import Foundation;

@class _$s10XUtilities11UnfairQueueCMn, _$s7Combine19CurrentValueSubjectCMn _$sySD -> ChatModelsCore.UserID ChatModelsCore.ChatUserInviteState _$sG _$ss5NeverOMn, _$sSS, _$sSo14NSUserDefaultsC, _TtCs12_SwiftObject;

@interface ChatSync.ChatUserInviteStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String invitedUserIDsKey;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Dictionary -> ChatModelsCore.UserID ChatModelsCore.ChatUserInviteState _$sG nominal type descriptor for Swift.Never subject;
    nominal type descriptor for XUtilities.UnfairQueue updateQueue;
    __C.NSUserDefaults userDefaults;
}

@end

#endif /* _TtC8ChatSync19ChatUserInviteStore_h */
