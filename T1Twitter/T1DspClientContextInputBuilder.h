//
#ifndef T1DspClientContextInputBuilder_h
#define T1DspClientContextInputBuilder_h
@import Foundation;

@class NSObject;

@interface T1DspClientContextInputBuilder : NSObject { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *sessionId;
    NSNumber"16@0:8 *isKitStarted;
    NSNumber"16@0:8 *gsig;
    NSNumber"16@0:8 *refreshTimer;
    NSNumber"16@0:8 *account;
    NSNumber"16@0:8 *timelineFeatures;
    NSNumber"16@0:8 *gsigCache;
    NSNumber"16@0:8 *gsigCacheRefreshTimer;
    NSNumber"16@0:8 *enabledPagesAdUnitIDs;
}

/* class methods */
+ (id)shared;
+ (_Bool)startsKitAfterFirstPosts;
+ (void)setStartsKitAfterFirstPosts:(_Bool)posts;
+ (void)refreshGsigsOfNewlyEnabledPagesIfSetUp;

/* instance methods */
- (id)init;
- (void)startKitAfterFirstPosts;
- (void)setupWithAccount:(id)account;

@end

#endif /* T1DspClientContextInputBuilder_h */
