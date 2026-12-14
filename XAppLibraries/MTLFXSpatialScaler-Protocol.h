//
#ifndef MTLFXSpatialScaler_Protocol_h
#define MTLFXSpatialScaler_Protocol_h
@import Foundation;

#include "MTLFXSpatialScalerBase-Protocol.h"

@protocol MTLFXSpatialScaler <MTLFXSpatialScalerBase>

@required

/* required instance methods */
- (void)encodeToCommandBuffer:(id)buffer;
- (void)encodeToCommandBuffer:(id)buffer;

@optional

@end

#endif /* MTLFXSpatialScaler_Protocol_h */
