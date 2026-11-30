//
#ifndef FIRCLSNonFatalError_h
#define FIRCLSNonFatalError_h
@import Foundation;

@class NSArray, NSDictionary, NSError, NSObject, NSString;

@interface FIRCLSNonFatalError : NSObject

@property (readonly, nonatomic) NSError *error;
@property (readonly, copy, nonatomic) NSDictionary *userInfo;
@property (readonly, copy, nonatomic) NSString *rolloutsInfoJSON;
@property (readonly, copy, nonatomic) NSArray *stackTrace;
@property (readonly, nonatomic) unsigned long long timestamp;

/* instance methods */
- (id)initWithError:(id)error userInfo:(id)info rolloutsInfoJSON:(id)json;
- (void)recordError;

@end

#endif /* FIRCLSNonFatalError_h */
