//
#ifndef FIRSessionDetails_h
#define FIRSessionDetails_h
@import Foundation;

@class NSObject, NSString;

@interface FIRSessionDetails : NSObject // (Swift)

@property (nonatomic, readonly) NSString *sessionId;

/* instance methods */
- (id)init;

@end

#endif /* FIRSessionDetails_h */
