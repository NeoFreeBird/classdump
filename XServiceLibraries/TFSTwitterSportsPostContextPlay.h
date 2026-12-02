//
#ifndef TFSTwitterSportsPostContextPlay_h
#define TFSTwitterSportsPostContextPlay_h
@import Foundation;

@class NSObject, NSString;

@interface TFSTwitterSportsPostContextPlay : NSObject // (Swift)

@property (nonatomic, readonly) NSString *playID;
@property (nonatomic, readonly) NSString *headline;
@property (nonatomic, readonly) NSString *detail;
@property (nonatomic, readonly) NSString *teamID;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterSportsPostContextPlay_h */
