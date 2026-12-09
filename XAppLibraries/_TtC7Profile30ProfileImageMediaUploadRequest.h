//
#ifndef _TtC7Profile30ProfileImageMediaUploadRequest_h
#define _TtC7Profile30ProfileImageMediaUploadRequest_h
@import Foundation;

@class TFSTwitterAPIEndpointRequest;

@interface Profile.ProfileImageMediaUploadRequest : TFSTwitterAPIEndpointRequest // (Swift)

/* class methods */
+ (long long)HTTPMethodValue;
+ (_Bool)isMultipartFormPostRequest;
+ (unsigned long long)baseURLType;
+ (unsigned long long)responseHydrationFlags;

/* instance methods */
- (id)initWithEndpointPath:(id)path parameters:(id)parameters multipartFormData:(id)data bodyData:(id)data bodyFilePath:(id)path headerFields:(id)fields context:(id)context responseModelBuilder:(id)builder emptyResponseDataExpected:(_Bool)expected;

@end

#endif /* _TtC7Profile30ProfileImageMediaUploadRequest_h */
