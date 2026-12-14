//
#ifndef TAVUpscalingOutputViewObserver_Protocol_h
#define TAVUpscalingOutputViewObserver_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol TAVUpscalingOutputViewObserver <NSObject>

@required

/* required instance methods */
- (void)upscalingOutputView:(id)view didPresentFramesWithSourceSize:(struct CGSize { double x0; double x1; })size outputSize:(struct CGSize { double x0; double x1; })size;

@optional

@end

#endif /* TAVUpscalingOutputViewObserver_Protocol_h */
