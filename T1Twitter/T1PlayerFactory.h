//
#ifndef T1PlayerFactory_h
#define T1PlayerFactory_h
@import Foundation;

@class NSCountedSet, NSMapTable, NSObject, TFSLRUDictionary;

@interface T1PlayerFactory : NSObject

@property (retain, nonatomic) TFSLRUDictionary *lruCacheDictionary;
@property (retain, nonatomic) TFSLRUDictionary *recentlyPlayedPlayers;
@property (retain, nonatomic) NSCountedSet *playerFactoryIdentifiersForTTLRemoval;
@property (copy, nonatomic) id /* block */ playerAllocator;
@property (retain, nonatomic) NSMapTable *weakCacheMap;
@property (retain, nonatomic) NSMapTable *configurationCacheMap;
@property (copy, nonatomic) id /* block */ didTTLEvictPlayerBlock;
@property (nonatomic) unsigned long long countLimit;
@property (readonly, nonatomic) unsigned long long count;
@property (readonly, nonatomic) unsigned long long livePlayerCount;
@property (readonly, nonatomic) unsigned long long recentlyPlayedPlayerCount;

/* class methods */
+ (id)sharedInstance;
+ (void)t1_configureWithAccount:(id)account;

/* instance methods */
- (id)init;
- (id)initWithTAVPlayerAllocator:(id /* block */)allocator;
- (id)description;
- (void)_t1_accountDidBecomeActive;
- (void)_t1_memoryWarning;
- (void)_t1_applicationDidEnterBackground;
- (void)_t1_mediaServicesWereLost;
- (void)_t1_mediaServicesWereReset;
- (void)t1_updateLRUCacheSizeWithAccount:(id)account measuredNetworkBitrate:(unsigned long long)bitrate;
- (void)t1_scheduleTTLDeletionForPlayerFactoryIdentifier:(id)identifier withTTL:(double)ttl;
- (void)t1_setupLockScreenManagerForPlayer:(id)player model:(id)model account:(id)account;
- (void)t1_cachePlayer:(id)player forPlayerFactoryIdentifier:(id)identifier withConfiguration:(id)configuration withTTL:(double)ttl;
- (id)playerForSessionProducer:(id)producer account:(id)account configuration:(id)configuration initialScribeContext:(id)context;
- (id)playerForSessionProducer:(id)producer account:(id)account configuration:(id)configuration initialScribeContext:(id)context lockScreenModel:(id)model;
- (id)cachedPlayerForSessionProducer:(id)producer configuration:(id)configuration account:(id)account;
- (void)updateRecentlyPlayedPlayer:(id)player forSessionProducer:(id)producer account:(id)account;
- (void)removePlayerForSessionProducer:(id)producer;
- (void)removeAllPlayers;
- (void)removeAllNotActivePlayers;
- (void)removeNotActivePlayersForPlayerFactoryIdentifiers:(id)identifiers;
- (void)removeNotActiveRecentlyPlayedPlayers;
- (void)pauseAllPlayersExcept:(id)except;
- (_Bool)isAnyPlayerPlayingWithAudioOtherThanPlayer:(id)player;
- (_Bool)shouldReturnCachedPlayer:(id)player forRequestedSessionConfiguration:(id)configuration;
- (void)muteAllPlayersExcept:(id)except;

@end

#endif /* T1PlayerFactory_h */
