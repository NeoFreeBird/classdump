//
#ifndef GULNetworkURLSessionWeakHolder_h
#define GULNetworkURLSessionWeakHolder_h
@import Foundation;

#include "GULNetworkURLSession.h"

@class NSObject;

@interface GULNetworkURLSessionWeakHolder : NSObject

@property (weak, nonatomic) GULNetworkURLSession *session;

/* instance methods */

@end

#endif /* GULNetworkURLSessionWeakHolder_h */
