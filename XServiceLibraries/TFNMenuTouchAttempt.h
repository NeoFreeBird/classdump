//
#ifndef TFNMenuTouchAttempt_h
#define TFNMenuTouchAttempt_h
@import Foundation;

@class NSObject;

@interface TFNMenuTouchAttempt : NSObject

@property (readonly, nonatomic) long long kind;
@property (readonly, nonatomic) long long result;
@property (readonly, nonatomic) double duration;

/* instance methods */
- (id)initWithKind:(long long)kind result:(long long)result duration:(double)duration;

@end

#endif /* TFNMenuTouchAttempt_h */
