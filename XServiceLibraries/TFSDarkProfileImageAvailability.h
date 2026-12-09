//
#ifndef TFSDarkProfileImageAvailability_h
#define TFSDarkProfileImageAvailability_h
@import Foundation;

@class NSObject;

@interface TFSDarkProfileImageAvailability : NSObject // (Swift)

/* class methods */
+ (_Bool)areDarkVariantsEnabled;
+ (void)setAreDarkVariantsEnabled:(_Bool)enabled;

/* instance methods */
- (id)init;

@end

#endif /* TFSDarkProfileImageAvailability_h */
