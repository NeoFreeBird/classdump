//
#ifndef TAVUpscalingOutputView_Protocol_h
#define TAVUpscalingOutputView_Protocol_h
@import Foundation;

#include "TAVPlayerOutputView-Protocol.h"
#include "TAVUpscalingOutputViewObserver-Protocol.h"

@protocol TAVUpscalingOutputView <TAVPlayerOutputView>

@required

@property (nonatomic, readonly) _Bool supportsUpscaling;
@property (nonatomic) _Bool isUpscalingEnabled;
@property (nonatomic, weak) id <TAVUpscalingOutputViewObserver> upscalingObserver;

@optional

@end

#endif /* TAVUpscalingOutputView_Protocol_h */
