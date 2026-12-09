//
#ifndef TFSTwitterPlaylistSportsGameSummaryTeam_h
#define TFSTwitterPlaylistSportsGameSummaryTeam_h
@import Foundation;

@class NSNumber, NSObject, NSString;

@interface TFSTwitterPlaylistSportsGameSummaryTeam : NSObject // (Swift)

@property (nonatomic, readonly) NSString *teamID;
@property (nonatomic, readonly) NSString *name;
@property (nonatomic, readonly) NSString *abbreviation;
@property (nonatomic, readonly) NSString *logoURL;
@property (nonatomic, readonly) NSString *darkLogoURL;
@property (nonatomic, readonly) NSNumber *score;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterPlaylistSportsGameSummaryTeam_h */
