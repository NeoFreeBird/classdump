//
#ifndef TFNLaunchScreenAnimating_Protocol_h
#define TFNLaunchScreenAnimating_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol TFNLaunchScreenAnimating <NSObject>

@required

@property (readonly, nonatomic) _Bool launchScreenAnimationInProgress;

/* required instance methods */
- (_Bool)isLaunchScreenAnimationInProgress;

@optional

@end

#endif /* TFNLaunchScreenAnimating_Protocol_h */
