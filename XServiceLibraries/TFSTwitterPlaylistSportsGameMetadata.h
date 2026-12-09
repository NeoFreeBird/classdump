//
#ifndef TFSTwitterPlaylistSportsGameMetadata_h
#define TFSTwitterPlaylistSportsGameMetadata_h
@import Foundation;

#include "TFSTwitterPlaylistSportsGameSummary.h"

@class NSObject, NSString;

@interface TFSTwitterPlaylistSportsGameMetadata : NSObject // (Swift)

@property (nonatomic, readonly) NSString *league;
@property (nonatomic, readonly) NSString *gameID;
@property (nonatomic, readonly) TFSTwitterPlaylistSportsGameSummary *summary;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterPlaylistSportsGameMetadata_h */
