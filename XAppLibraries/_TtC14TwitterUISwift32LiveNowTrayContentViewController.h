//
#ifndef _TtC14TwitterUISwift32LiveNowTrayContentViewController_h
#define _TtC14TwitterUISwift32LiveNowTrayContentViewController_h
@import Foundation;

@class TwitterUISwift.UserListItemFactory, _$s13XDesignSystem29TrayListContentViewControllerCN, _$s14TFSTwitterCore0A13UserReferenceCMn _$scSg ->, _$sSD -> _$ss5Int64VMn TwitterUISwift.AvatarColumnView, _$sSD -> _$ss5Int64VMn TwitterUISwift.FollowListItemButton, _$sSa -> TwitterUISwift.LiveNowTray.Participant;

@interface TwitterUISwift.LiveNowTrayContentViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    Swift.Array -> TwitterUISwift.LiveNowTray.Participant participants;
    nominal type descriptor for TFSTwitterCore.TFSTwitterUserReference _$scSg -> onSelectUser;
    TwitterUISwift.UserListItemFactory itemFactory;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 TwitterUISwift.FollowListItemButton followButtonsByUserID;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 TwitterUISwift.AvatarColumnView avatarColumnViewsByUserID;
}

/* instance methods */

@end

#endif /* _TtC14TwitterUISwift32LiveNowTrayContentViewController_h */
