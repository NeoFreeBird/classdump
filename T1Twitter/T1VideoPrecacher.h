//
#ifndef T1VideoPrecacher_h
#define T1VideoPrecacher_h
@import Foundation;

#include "T1PlayerFactory.h"

@class NSMutableArray, NSMutableDictionary, NSObject, TAVPlayer, TAVWallTime, TFNDataViewController;

@interface T1VideoPrecacher : NSObject

@property (readonly, nonatomic) T1PlayerFactory *playerFactory;
@property (readonly, nonatomic) NSMutableDictionary *lastCachedEntries;
@property (readonly, nonatomic) NSMutableArray *recentlyCachedVideos;
@property (nonatomic) unsigned long long lastIndex;
@property (retain, nonatomic) TAVWallTime *playerCreationTimestamp;
@property (weak, nonatomic) TAVPlayer *lastCreatedPlayer;
@property (weak, nonatomic) TFNDataViewController *lastDataViewController;
@property (readonly, nonatomic) unsigned long long precachedPlayerCount;

/* class methods */
+ (id)sharedInstance;

/* instance methods */
- (id)initWithPlayerFactory:(id)factory;
- (void)dealloc;
- (void)_t1_applicationDidReceiveMemoryWarning:(id)warning;
- (void)_t1_applicationDidEnterBackground:(id)background;
- (void)removeAllPlayers;
- (void)removeAllNotActivePlayers;
- (void)releaseAllNotActivePlayers;
- (id)_t1_keysOfNotActivePlayers;
- (_Bool)_t1_precachingEnabledForMediaForwardStatus:(id)status withAccount:(id)account;
- (_Bool)_t1_precachingEnabledForEntity:(id)entity withAccount:(id)account;
- (_Bool)precacheVideosForStatuses:(id)statuses withAccount:(id)account withDataViewController:(id)controller isRerun:(_Bool)rerun deferredStatuses:(id)statuses;
- (id)_t1_unifiedCardPlayerIdentifiableForStatus:(id)status;
- (id)_t1_playerSessionProducersForStatus:(id)status account:(id)account;
- (id)_t1_scribeContextForStatus:(id)status withDataViewController:(id)controller;
- (id)_t1_buildScribeContextWithController:(id)controller withStatus:(id)status;

@end

#endif /* T1VideoPrecacher_h */
