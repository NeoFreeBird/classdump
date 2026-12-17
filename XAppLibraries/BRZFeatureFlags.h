//
#ifndef BRZFeatureFlags_h
#define BRZFeatureFlags_h
@import Foundation;

@class /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift, NSArray, NSObject;

@interface BRZFeatureFlags : NSObject { // (Swift)
    /* instance variables */
    /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift viewStore;
    /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift _subscribers;
    /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift __atomicFeatureFlagsDict;
}

@property (nonatomic, copy) NSArray *featureFlags;

/* instance methods */
- (void)requestRefresh;
- (void)requestRefreshWithCompletion:(id /* block */)completion;
- (id)featureFlagWithId:(id)id;
- (id)subscribeToUpdates:(id /* block */)updates;
- (void)logFeatureFlagImpressionWithId:(id)id;
- (id)init;

@end

#endif /* BRZFeatureFlags_h */
