//
#ifndef TAVThroughputEstimator_h
#define TAVThroughputEstimator_h
@import Foundation;

@class NSMutableArray, NSObject;

@interface TAVThroughputEstimator : NSObject {
    /* instance variables */
    struct os_unfair_lock_s { unsigned int _os_unfair_lock_opaque; } _lock;
    double _minimumStartTime;
    NSMutableArray *_transfersByEndTime;
}

@property _Bool enabled;

/* class methods */
+ (id)sharedEstimator;

/* instance methods */
- (id)init;
- (_Bool)isEnabled;
- (void)recordTransferOfBytes:(long long)bytes duration:(double)duration isLive:(_Bool)live endingAt:(double)at;
- (double)bitsPerSecondAt:(double)at;
- (void)resetAt:(double)at;

@end

#endif /* TAVThroughputEstimator_h */
