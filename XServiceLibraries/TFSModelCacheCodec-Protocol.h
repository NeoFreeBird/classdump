//
#ifndef TFSModelCacheCodec_Protocol_h
#define TFSModelCacheCodec_Protocol_h
@import Foundation;

@protocol TFSModelCacheCodec

@required

@property (nonatomic, readonly) long long cacheCodecIdentifier;

/* required instance methods */
- (id)cacheableFromData:(id)data;
- (id)cacheableFromData:(id)data;
- (id)dataFromCacheable:(id)cacheable;
- (id)dataFromCacheable:(id)cacheable;

@optional

@end

#endif /* TFSModelCacheCodec_Protocol_h */
