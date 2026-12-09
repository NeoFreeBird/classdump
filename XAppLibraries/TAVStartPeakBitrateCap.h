//
#ifndef TAVStartPeakBitrateCap_h
#define TAVStartPeakBitrateCap_h
@import Foundation;

@class NSNumber, NSObject;

@interface TAVStartPeakBitrateCap : NSObject {
    /* instance variables */
    NSNumber *_firstPlayingWallTime;
}

@property (readonly, nonatomic) double peakBitrate;

/* instance methods */
- (id)initWithThroughput:(double)throughput;
- (void)playbackDidStartAtWallTime:(double)time;
- (_Bool)liftIfDueForState:(id)state atWallTime:(double)time;
- (id)description;

@end

#endif /* TAVStartPeakBitrateCap_h */
