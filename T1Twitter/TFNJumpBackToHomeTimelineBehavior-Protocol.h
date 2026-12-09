//
#ifndef TFNJumpBackToHomeTimelineBehavior_Protocol_h
#define TFNJumpBackToHomeTimelineBehavior_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol TFNJumpBackToHomeTimelineBehavior <NSObject>

@required

@optional

/* optional instance methods */
- (_Bool)allowsJumpBackToHomeTimeline;
- (_Bool)allowsRestoreAfterJumpBackToHomeTimeline;

@end

#endif /* TFNJumpBackToHomeTimelineBehavior_Protocol_h */
