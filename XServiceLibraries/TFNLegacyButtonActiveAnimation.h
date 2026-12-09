//
#ifndef TFNLegacyButtonActiveAnimation_h
#define TFNLegacyButtonActiveAnimation_h
@import Foundation;

#include "TFNLegacyButtonAnimationType.h"

@class NSObject;

@interface TFNLegacyButtonActiveAnimation : NSObject

@property (readonly, nonatomic) TFNLegacyButtonAnimationType *animationType;
@property (copy, nonatomic) id /* block */ fadeOutBlock;

/* instance methods */
- (id)initWithAnimationType:(id)type;
- (id)init;

@end

#endif /* TFNLegacyButtonActiveAnimation_h */
