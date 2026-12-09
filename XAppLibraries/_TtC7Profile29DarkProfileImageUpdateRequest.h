//
#ifndef _TtC7Profile29DarkProfileImageUpdateRequest_h
#define _TtC7Profile29DarkProfileImageUpdateRequest_h
@import Foundation;

@class TFSTwitterAPIEndpointRequest;

@interface Profile.DarkProfileImageUpdateRequest : TFSTwitterAPIEndpointRequest // (Swift)

/* class methods */
+ (long long)HTTPMethodValue;
+ (unsigned long long)responseHydrationFlags;

/* instance methods */
- (id)initWithEndpointPath:(id)path parameters:(id)parameters multipartFormData:(id)data bodyData:(id)data bodyFilePath:(id)path headerFields:(id)fields context:(id)context responseModelBuilder:(id)builder emptyResponseDataExpected:(_Bool)expected;

@end

#endif /* _TtC7Profile29DarkProfileImageUpdateRequest_h */
