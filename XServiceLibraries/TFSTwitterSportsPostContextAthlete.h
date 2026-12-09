//
#ifndef TFSTwitterSportsPostContextAthlete_h
#define TFSTwitterSportsPostContextAthlete_h
@import Foundation;

@class NSObject, NSString;

@interface TFSTwitterSportsPostContextAthlete : NSObject // (Swift)

@property (nonatomic, readonly) NSString *playerID;
@property (nonatomic, readonly) NSString *name;
@property (nonatomic, readonly) NSString *shortName;
@property (nonatomic, readonly) NSString *headshotURL;
@property (nonatomic, readonly) NSString *teamID;
@property (nonatomic, readonly) NSString *statLine;
@property (nonatomic, readonly) NSString *opponentAbbreviation;
@property (nonatomic, readonly) NSString *gameDayLabel;
@property (nonatomic, readonly) _Bool isHome;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterSportsPostContextAthlete_h */
