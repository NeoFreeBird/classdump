//
#ifndef _TtC13ChatTransport30ChatLegacyVideoDownloadRequest_h
#define _TtC13ChatTransport30ChatLegacyVideoDownloadRequest_h
@import Foundation;

@class TFSTwitterAPIEndpointRequest, __C.TNLPriority;

@interface ChatTransport.ChatLegacyVideoDownloadRequest : TFSTwitterAPIEndpointRequest { // (Swift)
    /* instance variables */
    __C.TNLPriority priority;
}

@property (nonatomic, readonly) long long requestPriority;

/* class methods */
+ (unsigned long long)baseURLType;
+ (unsigned long long)responseHydrationFlags;
+ (long long)HTTPMethodValue;
+ (id)configuration;

/* instance methods */
- (id)initWithEndpointPath:(id)path parameters:(id)parameters multipartFormData:(id)data bodyData:(id)data bodyFilePath:(id)path headerFields:(id)fields context:(id)context responseModelBuilder:(id)builder emptyResponseDataExpected:(_Bool)expected;

@end

#endif /* _TtC13ChatTransport30ChatLegacyVideoDownloadRequest_h */
