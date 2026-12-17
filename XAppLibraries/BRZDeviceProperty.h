//
#ifndef BRZDeviceProperty_h
#define BRZDeviceProperty_h
@import Foundation;

@class /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift, NSObject;

@interface BRZDeviceProperty : NSObject { // (Swift)
    /* instance variables */
    /Users/admin/buildkite/builds/buildkite-ephemeral-m4-small-xmv87-1/xai/x-ios-release-train/Frameworks/XAppLibraries/AVChat/Sources/AVChat/AVChatUtils.swift deviceProperty;
}

@property (nonatomic, readonly) long long hash;

/* class methods */
+ (id)model;
+ (id)osVersion;
+ (id)resolution;
+ (id)timeZone;
+ (id)locale;
+ (id)carrier;
+ (id)pushEnabled;
+ (id)pushAuthStatus;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* BRZDeviceProperty_h */
