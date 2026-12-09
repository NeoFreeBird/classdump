//
#ifndef TAEHeartFlipAnimationSequence_h
#define TAEHeartFlipAnimationSequence_h
@import Foundation;

@class NSObject;

@interface TAEHeartFlipAnimationSequence : NSObject {
    /* instance variables */
    unsigned long long _animationIndex;
    double _lastAnimationTime;
}

/* instance methods */
- (id)init;
- (id)nextAnimationNameAtTime:(double)time;

@end

#endif /* TAEHeartFlipAnimationSequence_h */
