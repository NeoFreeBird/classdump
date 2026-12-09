//
#ifndef TFSTwitterTypeaheadService_h
#define TFSTwitterTypeaheadService_h
@import Foundation;

@class NSObject;

@interface TFSTwitterTypeaheadService : NSObject { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 modelContext;
    B24@0:8@"NSString"16 userPrefetchInterval;
    B24@0:8@"NSString"16 lookupWorker;
    B24@0:8@"NSString"16 lastUserPrefetchAttemptTime;
    B24@0:8@"NSString"16 sendingUserPrefetchRequest;
    B24@0:8@"NSString"16 retryingUserPrefetchRequest;
    B24@0:8@"NSString"16 recentHashtagsObservation;
    B24@0:8@"NSString"16 pendingRecentHashtagResultBlocks;
    B24@0:8@"NSString"16 recentHashtags;
    B24@0:8@"NSString"16 prefetchedUsersObservation;
    B24@0:8@"NSString"16 prefetchedUsers;
    B24@0:8@"NSString"16 rankedPrefetchedUsers;
    B24@0:8@"NSString"16 pendingLocalLookups;
    B24@0:8@"NSString"16 localLookupResultCountLimit;
    B24@0:8@"NSString"16 localLookupTimeout;
    B24@0:8@"NSString"16 cachedDarkProfileImageLookupTimeout;
}

@property (nonatomic) double lastUserPrefetchSuccessTime;
@property (nonatomic) double userPrefetchBackoffTime;

/* instance methods */
- (id)observeTypeaheadUsersWithUpdate:(id /* block */)update;
- (id)initWithModelContext:(id)context userPrefetchInterval:(long long)interval lastUserPrefetchSuccessTime:(double)time userPrefetchBackoffTime:(double)time lookupWorker:(id)worker;
- (void)dealloc;
- (id)localLookupWithQuery:(id)query resultType:(long long)type resultsBlock:(id /* block */)block;
- (void)cancelLocalLookupWithIdentifier:(id)identifier;
- (void)prepareLocalUserLookup;
- (void)remoteLookupWithQuery:(id)query resultType:(long long)type sourceType:(unsigned long long)type geoRequestFilter:(_Bool)filter contextText:(id)text topicType:(unsigned long long)type communityId:(id)id completionBlock:(id /* block */)block;
- (void)clearPrefetchedUsers;
- (void)prefetchUsersIfNecessaryWithForce:(_Bool)force completion:(id /* block */)completion;
- (void)prioritizeTypeaheadUserWithUserID:(long long)id;
- (void)changeFollowStateForUserWithUserID:(long long)id isFollowingAuthor:(_Bool)author;
- (void)recentHashtagsWithResultsBlock:(id /* block */)block;
- (void)addRecentHashtagStrings:(id)strings;
- (id)init;

@end

#endif /* TFSTwitterTypeaheadService_h */
