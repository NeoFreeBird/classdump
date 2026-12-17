//
#ifndef T1StatusVideoPrefetcher_h
#define T1StatusVideoPrefetcher_h
@import Foundation;

#include "T1StatusMediaTimelineObserver.h"
#include "T1StatusMediaTimelineObserverPrefetcher-Protocol.h"
#include "T1VideoPrecacher.h"
#include "TFNViewControllerEventObserver-Protocol.h"

@class NSArray, NSObject, NSString;

@interface T1StatusVideoPrefetcher : NSObject <TFNViewControllerEventObserver, T1StatusMediaTimelineObserverPrefetcher>

@property (readonly, nonatomic) T1VideoPrecacher *videoPrecacher;
@property (weak, nonatomic) T1StatusMediaTimelineObserver *timelineObserver;
@property (retain, nonatomic) NSArray *previousStatuses;
@property (nonatomic) _Bool initialWaitFinished;
@property (nonatomic) _Bool isRerunEnabled;
@property (nonatomic) _Bool isDynamicAdEnabled;
@property (nonatomic) unsigned long long remainingRerunCount;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (nonatomic) _Bool disableStatusOrderReversing;

/* class methods */
+ (id)mediaPrefetcherForVideosWithViewController:(id)controller account:(id)account videoPrecacher:(id)precacher statusForItemBlock:(id /* block */)block;
+ (id)mediaPrefetcherForVideosWithViewController:(id)controller account:(id)account videoPrecacher:(id)precacher;

/* instance methods */
- (id)initWithVideoPrecacher:(id)precacher skipsInitialWait:(_Bool)wait;
- (void)fetchMediasForStatuses:(id)statuses;
- (void)_t1_fetchMediasForStatuses:(id)statuses isRerun:(_Bool)rerun;
- (void)_t1_fetchMediasAgain;
- (void)_t1_cancelFetchMediasAgain;
- (void)_t1_fetchMediasOnArrival;
- (void)viewControllerViewDidFullyAppear:(id)appear;
- (void)viewControllerApplicationDidBecomeActive:(id)active;
- (void)viewControllerApplicationWillResignActive:(id)active;

@end

#endif /* T1StatusVideoPrefetcher_h */
