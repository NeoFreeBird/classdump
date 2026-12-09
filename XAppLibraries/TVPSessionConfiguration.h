//
#ifndef TVPSessionConfiguration_h
#define TVPSessionConfiguration_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "TAVPlayerOutputViewFactory-Protocol.h"

@class NSObject, NSString;

@interface TVPSessionConfiguration : NSObject <NSCopying>

@property (readonly, nonatomic) double initialPreferredPeakBitRate;
@property (readonly, nonatomic) _Bool locationSharingRulesEnforced;
@property (readonly, nonatomic) double bitrateForMp4VariantSelection;
@property (readonly, nonatomic) _Bool allowDynamicAd;
@property (readonly, nonatomic) _Bool forceHighestQualityAudio;
@property (readonly, copy, nonatomic) NSString *adDisplayLocation;
@property (readonly, copy, nonatomic) id <TAVPlayerOutputViewFactory> outputViewFactory;
@property (readonly, nonatomic) _Bool dataSaverEnabled;
@property (readonly, nonatomic) long long startBitrateSurface;

/* instance methods */
- (id)initWithInitialPreferredPeakBitrate:(double)bitrate locationSharingRulesEnforced:(_Bool)enforced bitrateForMp4VariantSelection:(double)selection allowDynamicAd:(_Bool)ad adDisplayLocation:(id)location forceHighestQualityAudio:(_Bool)audio outputViewFactory:(id)factory dataSaverEnabled:(_Bool)enabled startBitrateSurface:(long long)surface;
- (id)init;
- (id)copyWithZone:(struct _NSZone *)zone;
- (_Bool)isDataSaverEnabled;

@end

#endif /* TVPSessionConfiguration_h */
