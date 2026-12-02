//
#ifndef _TtC14TwitterUISwift32LiveNowTrayContentViewController_h
#define _TtC14TwitterUISwift32LiveNowTrayContentViewController_h
@import Foundation;

@class TAPAccount0A11Perspective_14TFSTwitterCore0C29AccountFeatureSwitchProvidingAC0cE9FollowingAC0cE12ScribeAccesspSg, TwitterUISwift.UserListItemFactory, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s14TFSTwitterCore0A13UserReferenceCMn _$scSg ->, _$s14TFSTwitterCore0A19UserDataSourceModel_pSgSo0a9CanonicalC0_pc, _$sSD -> _$ss5Int64VMn TwitterUISwift.AvatarColumnView, _$sSD -> _$ss5Int64VMn TwitterUISwift.FollowListItemButton, _$sSa -> TwitterUISwift.LiveNowTray.Participant, _$sSo23TFSTwitterScribeContextCSg, _$ss5Int64VMn, _$sySo16UIViewControllerC_ _$ss5ErrorMp _$sSgtcSg;

@interface TwitterUISwift.LiveNowTrayContentViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    Swift.Array -> TwitterUISwift.LiveNowTray.Participant participants;
    nominal type descriptor for Swift.Int64 viewerUserID;
    TAPAccount0A11Perspective_14TFSTwitterCore0C29AccountFeatureSwitchProvidingAC0cE9FollowingAC0cE12ScribeAccesspSg followAccount;
    __C.TFSTwitterScribeContext? followScribeContext;
    (__C.TFSTwitterCanonicalUser) -> TFSTwitterCore.TFSTwitterUserDataSourceModel? userDataSource;
    nominal type descriptor for TFSTwitterCore.TFSTwitterUserReference _$scSg -> onSelectUser;
     empty-list __C.UIViewController first-element-marker  protocol descriptor for Swift.Error _$sSgtcSg onFollowFailed;
    TwitterUISwift.UserListItemFactory itemFactory;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 TwitterUISwift.FollowListItemButton followButtonsByUserID;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 TwitterUISwift.AvatarColumnView avatarColumnViewsByUserID;
}

/* instance methods */

@end

#endif /* _TtC14TwitterUISwift32LiveNowTrayContentViewController_h */
