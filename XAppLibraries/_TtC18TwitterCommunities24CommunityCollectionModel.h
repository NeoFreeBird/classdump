//
#ifndef _TtC18TwitterCommunities24CommunityCollectionModel_h
#define _TtC18TwitterCommunities24CommunityCollectionModel_h
@import Foundation;

@class DispatchQueue, NSObject, TwitterCommunities.CommunitiesContext ?, TwitterCommunities.Observers TwitterCommunities.CommunityCollectionModelObserver, TwitterCommunities.RateLimitingLoader TwitterCommunities.ActionLoader TwitterCommunities.FetchCommunities _$sGGSg ->, _$s10XUtilities16AsyncBroadcasterCMn _$sSbSg, _$s13GraphQLModels0A7QLSliceV4InfoVMn _$s14TFSTwitterCore16TwitterCommunityOMn _$s_GSg ->, _$sSD -> TwitterCommunities.CommunityModel.InstanceReference _$sXl, _$sSa -> TwitterCommunities.CommunityModel ?, _$sSbSg, _$syXlSg;

@interface TwitterCommunities.CommunityCollectionModel : NSObject { // (Swift)
    /* instance variables */
    TwitterCommunities.CommunitiesContext ? context;
    DispatchQueue syncQueue;
    Swift.Array -> TwitterCommunities.CommunityModel ? unsyncedCommunityModels;
    Swift.Bool? unsync_hasCommunityMemberships;
    nominal type descriptor for XUtilities.AsyncBroadcaster Swift.Bool? hasCommunityMembershipsChanges;
    nominal type descriptor for GraphQLModels.GraphQLSlice.Info nominal type descriptor for TFSTwitterCore.TwitterCommunity _$s_GSg -> unsyncedCommunitiesSliceInfo;
    TwitterCommunities.RateLimitingLoader TwitterCommunities.ActionLoader TwitterCommunities.FetchCommunities _$sGGSg -> $__lazy_storage_$_communitiesLoader;
    Swift.AnyObject? contextObserver;
    Swift.Dictionary -> TwitterCommunities.CommunityModel.InstanceReference _$sXl communityModelObserverHandles;
    TwitterCommunities.Observers TwitterCommunities.CommunityCollectionModelObserver observers;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC18TwitterCommunities24CommunityCollectionModel_h */
