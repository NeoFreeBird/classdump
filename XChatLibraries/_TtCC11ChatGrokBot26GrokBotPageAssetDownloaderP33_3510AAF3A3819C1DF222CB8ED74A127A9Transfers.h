//
#ifndef _TtCC11ChatGrokBot26GrokBotPageAssetDownloaderP33_3510AAF3A3819C1DF222CB8ED74A127A9Transfers_h
#define _TtCC11ChatGrokBot26GrokBotPageAssetDownloaderP33_3510AAF3A3819C1DF222CB8ED74A127A9Transfers_h
@import Foundation;

#include "NSURLSessionDataDelegate-Protocol.h"

@class NSObject;

@interface ChatGrokBot.GrokBotPageAssetDownloader.(Transfers in _3510AAF3A3819C1DF222CB8ED74A127A) : NSObject <NSURLSessionDataDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 transfers;
}

/* instance methods */
- (void)URLSession:(id)urlsession task:(id)task willPerformHTTPRedirection:(id)httpredirection newRequest:(id)request completionHandler:(id /* block */)handler;
- (void)URLSession:(id)urlsession dataTask:(id)task didReceiveResponse:(id)response completionHandler:(id /* block */)handler;
- (void)URLSession:(id)urlsession dataTask:(id)task didReceiveData:(id)data;
- (void)URLSession:(id)urlsession task:(id)task didCompleteWithError:(id)error;
- (id)init;

@end

#endif /* _TtCC11ChatGrokBot26GrokBotPageAssetDownloaderP33_3510AAF3A3819C1DF222CB8ED74A127A9Transfers_h */
