//
#ifndef TAVSampleBufferDisplayOutputViewFactory_h
#define TAVSampleBufferDisplayOutputViewFactory_h
@import Foundation;

#include "TAVPlayerOutputViewFactory-Protocol.h"

@class NSDictionary, NSObject;

@interface TAVSampleBufferDisplayOutputViewFactory : NSObject <TAVPlayerOutputViewFactory> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 upscalingObserver;
}

@property (nonatomic, readonly) _Bool productsRequirePixelBufferSource;
@property (nonatomic, readonly) NSDictionary *pixelBufferAttributes;

/* class methods */
+ (_Bool)isUpscalingSupported;

/* instance methods */
- (id)initWithUpscalingObserver:(id)observer;
- (id)playerOutputView;
- (id)init;

@end

#endif /* TAVSampleBufferDisplayOutputViewFactory_h */
