//
#ifndef TAVCaptionSource_Protocol_h
#define TAVCaptionSource_Protocol_h
@import Foundation;

#include "TAVCaptionSink-Protocol.h"

@protocol TAVCaptionSource

@required

@property (nonatomic, weak) id <TAVCaptionSink> captionSink;
@property (nonatomic) _Bool captionsEnabled;
@property (nonatomic, copy) id /* block */ captionTextFilter;

@optional

@end

#endif /* TAVCaptionSource_Protocol_h */
