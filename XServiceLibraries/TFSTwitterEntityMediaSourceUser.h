//
#ifndef TFSTwitterEntityMediaSourceUser_h
#define TFSTwitterEntityMediaSourceUser_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "NSSecureCoding-Protocol.h"
#include "TFSTwitterEntityMedia.h"
#include "TFSTwitterUserDesignatorInfo.h"
#include "TFSTwitterUserReference.h"

@class NSObject, NSString;

@interface TFSTwitterEntityMediaSourceUser : NSObject <NSSecureCoding, NSCopying> { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 userId;
    B24@0:8@"NSString"16 fullName;
    B24@0:8@"NSString"16 username;
    B24@0:8@"NSString"16 avatarImageURLString;
    B24@0:8@"NSString"16 darkAvatarImageURLString;
}

@property (nonatomic, readonly) _Bool verified;
@property (nonatomic, readonly) _Bool isBlueVerified;
@property (nonatomic, readonly) long long identityType;
@property (nonatomic, readonly) TFSTwitterUserReference *userReference;
@property (nonatomic, readonly) TFSTwitterUserDesignatorInfo *highlightedDesignatorInfo;
@property (nonatomic, readonly) TFSTwitterEntityMedia *profileImageMediaEntity;
@property (nonatomic, readonly) TFSTwitterEntityMedia *darkProfileImageMediaEntity;
@property (nonatomic, readonly) long long hash;
@property (nonatomic, readonly) NSString *description;

/* class methods */
+ (_Bool)supportsSecureCoding;

/* instance methods */
- (void)encodeWithCoder:(id)coder;
- (id)initWithCoder:(id)coder;
- (id)copyWithZone:(void *)zone;
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterEntityMediaSourceUser_h */
