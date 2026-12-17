//
#ifndef _TtC10JetfuelSDKP33_463369CF48695FAED71B9B47997C2F7821WeakDevSocketDelegate_h
#define _TtC10JetfuelSDKP33_463369CF48695FAED71B9B47997C2F7821WeakDevSocketDelegate_h
@import Foundation;

#include "NSURLSessionWebSocketDelegate-Protocol.h"

@class NSObject;

@interface JetfuelSDK.(WeakDevSocketDelegate in _463369CF48695FAED71B9B47997C2F78) : NSObject <NSURLSessionWebSocketDelegate> { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 owner;
}

/* instance methods */
- (void)URLSession:(id)urlsession webSocketTask:(id)task didOpenWithProtocol:(id)protocol;
- (void)URLSession:(id)urlsession webSocketTask:(id)task didCloseWithCode:(long long)code reason:(id)reason;
- (id)init;

@end

#endif /* _TtC10JetfuelSDKP33_463369CF48695FAED71B9B47997C2F7821WeakDevSocketDelegate_h */
