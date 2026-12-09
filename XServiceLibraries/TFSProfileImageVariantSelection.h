//
#ifndef TFSProfileImageVariantSelection_h
#define TFSProfileImageVariantSelection_h
@import Foundation;

#include "TFSTwitterEntityMedia.h"

@class NSObject;

@interface TFSProfileImageVariantSelection : NSObject // (Swift)

@property (nonatomic, readonly) TFSTwitterEntityMedia *entity;
@property (nonatomic, readonly) _Bool prefersDarkVariant;

/* class methods */
+ (id)avatarSelectionWithRegularEntity:(id)entity darkEntity:(id)entity darkVariantsEnabled:(_Bool)enabled darkSurface:(_Bool)surface;
+ (id)bannerSelectionWithRegularEntity:(id)entity darkEntity:(id)entity darkVariantsEnabled:(_Bool)enabled darkSurface:(_Bool)surface;

/* instance methods */
- (id)init;

@end

#endif /* TFSProfileImageVariantSelection_h */
