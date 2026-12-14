//
#ifndef TIPImageFetchRequest_Protocol_h
#define TIPImageFetchRequest_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "TIPImageFetchTransformer-Protocol.h"

@class NSDictionary, NSString, NSURL;

@protocol TIPImageFetchRequest <NSObject>

@required

@property (nonatomic, readonly) NSURL *imageURL;
@property (nonatomic, readonly) NSString *imageIdentifier;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } targetDimensions;
@property (nonatomic, readonly) long long targetContentMode;
@property (nonatomic, readonly) double timeToLive;
@property (nonatomic, readonly) long long options;
@property (nonatomic, readonly) NSDictionary *progressiveLoadingPolicies;
@property (nonatomic, readonly) id <TIPImageFetchTransformer> transformer;
@property (nonatomic, readonly) long long loadingSources;
@property (nonatomic, readonly) id /* block */ imageRequestHydrationBlock;
@property (nonatomic, readonly) id /* block */ imageRequestAuthorizationBlock;
@property (nonatomic, readonly) NSDictionary *decoderConfigMap;

@optional

@end

#endif /* TIPImageFetchRequest_Protocol_h */
