//
#ifndef _TtC15TwitterComposer40ReplyRecipientsTrayContentViewController_h
#define _TtC15TwitterComposer40ReplyRecipientsTrayContentViewController_h
@import Foundation;

@class Swift.Bool, TwitterUISwift.UserBadger, _$s10TFNUISwift20BadgesImageGeneratorCMn, _$s10TFNUISwift24BadgesImageThemeObserverCMn ?, _$s13XDesignSystem29TrayListContentViewControllerCN, _$sSD -> _$ss5Int64VMn _$sSo11UIImageViewC, _$sSD -> _$ss5Int64VMn _$sSo14TFNTwitterUserC, _$sSD -> _$ss5Int64VMn _$sSo18TUIAvatarImageViewC, _$sSa -> _$s14TFSTwitterCore0A13UserReferenceCMn, _$sSh -> _$ss5Int64VMn, _$sShySa -> TwitterUISwift.UserBadge, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextC, _$sSo28TFNTwitterMediaImagePipelineC, _$sSo30TCRReplyRecipientsTrayDelegate_pSgXw, _$syycSg;

@interface TwitterComposer.ReplyRecipientsTrayContentViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    Swift.Array -> nominal type descriptor for TFSTwitterCore.TFSTwitterUserReference userReferences;
    __C.TFSTwitterScribeContext scribeContext;
    weak __C.TCRReplyRecipientsTrayDelegate? delegate;
    (() -> ())? onApply;
    __C.TFNTwitterMediaImagePipeline imagePipeline;
    TwitterUISwift.UserBadger badger;
    nominal type descriptor for TFNUISwift.BadgesImageGenerator badgesGenerator;
    Swift.Set -> nominal type descriptor for Swift.Int64 excludableUserIDs;
    Swift.Set -> nominal type descriptor for Swift.Int64 initialExcludedUserIDs;
    Swift.Set -> nominal type descriptor for Swift.Int64 excludedUserIDs;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 __C.TFNTwitterUser usersByID;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 __C.TUIAvatarImageView avatarViewsByID;
    Swift.Dictionary -> nominal type descriptor for Swift.Int64 __C.UIImageView lockViewsByID;
    Swift.Set empty-list Swift.Array -> TwitterUISwift.UserBadge requestedBadgeSets;
    nominal type descriptor for TFNUISwift.BadgesImageThemeObserver ? badgesThemeObserver;
    Swift.Bool hasApplied;
}

/* instance methods */

@end

#endif /* _TtC15TwitterComposer40ReplyRecipientsTrayContentViewController_h */
