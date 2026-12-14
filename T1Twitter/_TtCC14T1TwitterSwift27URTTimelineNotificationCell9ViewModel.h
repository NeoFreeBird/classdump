//
#ifndef _TtCC14T1TwitterSwift27URTTimelineNotificationCell9ViewModel_h
#define _TtCC14T1TwitterSwift27URTTimelineNotificationCell9ViewModel_h
@import Foundation;

@class NSObject, Swift.Bool, T1TwitterSwift.URTTimelineNotificationCell.ViewModel.DismissType, T1TwitterSwift.URTTimelineNotificationCell.ViewModel.LuckyCharm, _$s14GraphQLScalars29TimelineNotificationMediaSizeOMn ?, _$sSS, _$sSSSg, _$sSa -> _$s10TwitterURT16HydratedFromUserVMn, _$sSa -> _$ss5Int64VMn, _$sSo14TUCUnifiedCardCSg, _$sSo17T1StatusViewModel_pSg, _$sSo17TFNTwitterAccountC, _$sSo22TFNAttributedTextModelC, _$sSo22TFNAttributedTextModelCSg, _$sSo22TFNAttributedTextModelCyYaScMYccSg, _$sSo23TFSTwitterScribeContextC, __C.TTACoreStatusOptions;

@interface T1TwitterSwift.URTTimelineNotificationCell.ViewModel : NSObject { // (Swift)
    /* instance variables */
    __C.TFNAttributedTextModel? socialTextModel;
    __C.TFNAttributedTextModel titleTextModel;
    (@Swift.MainActor () async -> __C.TFNAttributedTextModel)? loadTitleTextModelWithBadges;
    __C.TFNAttributedTextModel? attributedSubTextModel;
    T1TwitterSwift.URTTimelineNotificationCell.ViewModel.LuckyCharm luckyCharm;
    __C.T1StatusViewModel? targetStatusModel;
    __C.TUCUnifiedCard? unifiedCard;
    Swift.Array -> nominal type descriptor for TwitterURT.HydratedFromUser displayUsers;
    Swift.String? showMoreText;
    T1TwitterSwift.URTTimelineNotificationCell.ViewModel.DismissType dismissType;
    Swift.String? spaceID;
    __C.TFNTwitterAccount account;
    __C.TFSTwitterScribeContext scribeContext;
    Swift.Bool shouldDisplayQuoteStatusView;
    Swift.Bool shouldDisplayMediaAttachments;
    nominal type descriptor for GraphQLScalars.TimelineNotificationMediaSize ? mediaAttachmentSize;
    Swift.Bool shouldDisplayInlineActions;
    __C.TTACoreStatusOptions inlineActionsStatusOptions;
    Swift.Bool showingAutoTranslation;
    Swift.Bool shouldDisplayInlineMediaThumbnail;
    Swift.String? inlineMediaThumbnailURL;
    Swift.Bool measuresTitleAtDrawnWidth;
    Swift.String titleText;
    Swift.Array -> nominal type descriptor for Swift.Int64 targetStatusIDs;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtCC14T1TwitterSwift27URTTimelineNotificationCell9ViewModel_h */
