//
#ifndef _TtC20TwitterCommunitiesUI37CommunityModerationTweetCaseViewModel_h
#define _TtC20TwitterCommunitiesUI37CommunityModerationTweetCaseViewModel_h
@import Foundation;

@class NSObject, TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel.Contents, TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel.Status, _$s10Foundation4DateVMn, _$s10XUtilities16AsyncBroadcasterCMn TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel.Status, _$s13GraphQLModels0A7QLSliceV4InfoVMn _$s14TFSTwitterCore27TwitterCommunityTweetReportVMn _$s_ ->, _$sSS, _$sSa -> _$s14TFSTwitterCore27TwitterCommunityTweetReportVMn, _$sSi;

@interface TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel : NSObject { // (Swift)
    /* instance variables */
    Swift.String caseID;
    TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel.Contents contents;
    Swift.Array -> nominal type descriptor for TFSTwitterCore.TwitterCommunityTweetReport reports;
    Swift.Int reportCount;
    nominal type descriptor for Foundation.Date reportCreatedAtMax;
    nominal type descriptor for GraphQLModels.GraphQLSlice.Info nominal type descriptor for TFSTwitterCore.TwitterCommunityTweetReport  first-element-marker  -> reportsSliceInfo;
    Swift.String tweetID;
    nominal type descriptor for XUtilities.AsyncBroadcaster TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel.Status statusChanges;
    TwitterCommunitiesUI.CommunityModerationTweetCaseViewModel.Status status;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC20TwitterCommunitiesUI37CommunityModerationTweetCaseViewModel_h */
