//
#ifndef TAFDynamicVideoAdManager_h
#define TAFDynamicVideoAdManager_h
@import Foundation;

@class NSMutableDictionary, NSObject, NSString, TFSTwitterDynamicVideoAd;

@interface TAFDynamicVideoAdManager : NSObject

@property (readonly, nonatomic) NSMutableDictionary *batchFetchManagers;
@property (retain, nonatomic) TFSTwitterDynamicVideoAd *triggerAd;
@property (retain, nonatomic) NSString *prerollTypeString;
@property (readonly, nonatomic) _Bool showAdvertiserNameInForcedAd;
@property (readonly, nonatomic) unsigned long long adsBatchFetchSize;

/* instance methods */
- (id)init;
- (void)didShowDynamicAd:(id)ad;
- (void)invalidateCache;
- (void)fetchAdForStatusID:(id)id impressionID:(id)id liveEventID:(id)id scribe:(id)scribe displayLocation:(id)location completionHandler:(id /* block */)handler;
- (_Bool)isAdFetchSettledForVideoAdsTweet:(id)tweet;
- (void)prefetchDynamicAdsForVideoAdsTweetsIfNeeded:(id)needed withAccountID:(id)id userReference:(id)reference scribe:(id)scribe includeLongVideos:(_Bool)videos auditAllowedUserIDs:(id)ids;
- (id)_tfn_batchFetchManagerForDisplayLocation:(id)location;
- (id)_tfn_displayLocationForBatchFetchManagerKey:(id)key;
- (void)_taf_requestDynamicAdsWithAccountID:(id)id userReference:(id)reference scribe:(id)scribe adRequestParams:(id)params triggerAd:(id)ad includeLongVideos:(_Bool)videos auditAllowedUserIDs:(id)ids;
- (void)twitterAPIGetDynamicAdsWithAccountID:(id)id adRequestParams:(id)params triggerAd:(id)ad includeLongVideos:(_Bool)videos responseBlock:(id /* block */)block;
- (id)buildResponseItemsDictionaryWithRequestedAdParams:(id)params videoAdsArray:(id)array passthroughArray:(id)array displayLocation:(id)location;
- (void)handleDynamicAdsAPIResponseError:(id)error userReference:(id)reference scribe:(id)scribe;
- (id)cardParametersWithAdditionalItemParameters:(id)parameters addedToBaseParameters:(id)parameters;
- (void)scribeMissingAdsForResponse:(id)response userReference:(id)reference scribe:(id)scribe auditAllowedUserIDs:(id)ids;

@end

#endif /* TAFDynamicVideoAdManager_h */
