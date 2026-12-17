//
#ifndef TFSTwitterFacepileUserData_h
#define TFSTwitterFacepileUserData_h
@import Foundation;

@class NSObject;

@interface TFSTwitterFacepileUserData : NSObject { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 profileImageMediaEntity;
    B24@0:8@"NSString"16 darkProfileImageMediaEntity;
    B24@0:8@"NSString"16 displayFullname;
    B24@0:8@"NSString"16 displayUsername;
    B24@0:8@"NSString"16 fullname;
}

/* instance methods */
- (id)initWithUser:(id)user;
- (id)init;

@end

#endif /* TFSTwitterFacepileUserData_h */
