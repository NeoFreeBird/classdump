//
#ifndef BRZNotificationsPayloadTypeFilter_h
#define BRZNotificationsPayloadTypeFilter_h
@import Foundation;

@class /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift, NSObject;

@interface BRZNotificationsPayloadTypeFilter : NSObject // (Swift)

@property (nonatomic, readonly) long long rawValue;
@property (nonatomic, readonly) long long hash;

/* class methods */
+ (id)received;
+ (id)opened;

/* instance methods */
- (id)initWithRawValue:(long long)value;
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* BRZNotificationsPayloadTypeFilter_h */
