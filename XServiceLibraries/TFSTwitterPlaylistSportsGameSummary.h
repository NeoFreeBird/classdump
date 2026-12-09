//
#ifndef TFSTwitterPlaylistSportsGameSummary_h
#define TFSTwitterPlaylistSportsGameSummary_h
@import Foundation;

#include "TFSTwitterPlaylistSportsGameSummaryTeam.h"

@class NSDate, NSObject, NSString;

@interface TFSTwitterPlaylistSportsGameSummary : NSObject // (Swift)

@property (nonatomic, readonly) NSString *title;
@property (nonatomic, readonly) NSString *state;
@property (nonatomic, readonly) NSDate *startsAt;
@property (nonatomic, readonly) NSString *liveClock;
@property (nonatomic, readonly) TFSTwitterPlaylistSportsGameSummaryTeam *home;
@property (nonatomic, readonly) TFSTwitterPlaylistSportsGameSummaryTeam *away;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterPlaylistSportsGameSummary_h */
