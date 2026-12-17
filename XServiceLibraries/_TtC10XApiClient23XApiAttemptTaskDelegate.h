//
#ifndef _TtC10XApiClient23XApiAttemptTaskDelegate_h
#define _TtC10XApiClient23XApiAttemptTaskDelegate_h
@import Foundation;

#include "NSURLSessionTaskDelegate-Protocol.h"

@class NSHTTPURLResponse, NSObject, NSURLRequest, NSURLSession, NSURLSessionTask, XUtilities.Atomic _$sSo23NSURLSessionTaskMetricsCSg, _$s10Foundation3URLVMn ?;

@interface XApiClient.XApiAttemptTaskDelegate : NSObject <NSURLSessionTaskDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL ? origin;
    XUtilities.Atomic __C.NSURLSessionTaskMetrics? collectedMetrics;
}

/* instance methods */
- (void)URLSession:(id)urlsession task:(id)task didFinishCollectingMetrics:(id)metrics;
- (void)URLSession:(NSURLSession *)urlsession task:(NSURLSessionTask *)task willPerformHTTPRedirection:(NSHTTPURLResponse *)httpredirection newRequest:(NSURLRequest *)request completionHandler:(id /* block */)handler;
- (id)init;

@end

#endif /* _TtC10XApiClient23XApiAttemptTaskDelegate_h */
