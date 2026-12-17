//
#ifndef BRZConfigurationApi_h
#define BRZConfigurationApi_h
@import Foundation;

@class /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift, NSArray, NSObject, NSSet, NSString;

@interface BRZConfigurationApi : NSObject { // (Swift)
    /* instance variables */
    /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift lock;
}

@property (nonatomic) long long requestPolicy;
@property (nonatomic) long long sdkFlavor;
@property (nonatomic, readonly) NSArray *sdkMetadata;
@property (nonatomic, copy) NSSet *trackingPropertyAllowList;
@property (nonatomic, copy) NSString *key;
@property (nonatomic, copy) NSString *endpoint;
@property (nonatomic) double flushInterval;
@property (nonatomic) _Bool sdkAuthentication;

/* instance methods */
- (void)addSDKMetadata:(id)sdkmetadata;
- (id)init;

@end

#endif /* BRZConfigurationApi_h */
